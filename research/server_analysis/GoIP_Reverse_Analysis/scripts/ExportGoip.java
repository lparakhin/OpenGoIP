import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.data.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.util.*;

public class ExportGoip extends GhidraScript {
  private String clean(String s) { return s == null ? "" : s.replace("\t","\\t").replace("\n","\\n").replace("\r","\\r"); }
  public void run() throws Exception {
    File dir = new File(getScriptArgs()[0], currentProgram.getName()); dir.mkdirs();
    DecompInterface d = new DecompInterface(); d.openProgram(currentProgram);
    int total=0, ok=0, failed=0;
    try (PrintWriter out=new PrintWriter(new File(dir,"decompiled.c"),"UTF-8");
         PrintWriter idx=new PrintWriter(new File(dir,"functions.tsv"),"UTF-8");
         PrintWriter calls=new PrintWriter(new File(dir,"calls.tsv"),"UTF-8")) {
      idx.println("address\tname\tsize\tstatus\tmessage"); calls.println("caller\tcallee\tcallee_address");
      FunctionIterator it=currentProgram.getFunctionManager().getFunctions(true);
      while(it.hasNext() && !monitor.isCancelled()) {
        Function f=it.next(); if(f.isExternal()) continue; total++;
        DecompileResults r=d.decompileFunction(f,45,monitor);
        boolean success=r.decompileCompleted() && r.getDecompiledFunction()!=null;
        idx.println(f.getEntryPoint()+"\t"+clean(f.getName())+"\t"+f.getBody().getNumAddresses()+"\t"+(success?"ok":"failed")+"\t"+clean(r.getErrorMessage()));
        out.println("\n/* FUNCTION "+f.getName()+" @ "+f.getEntryPoint()+" */");
        if(success) {out.println(r.getDecompiledFunction().getC().replaceAll("[\\p{Cs}]", "?"));ok++;} else {out.println("/* FAILED: "+clean(r.getErrorMessage())+" */");failed++;}
        for(Function callee:f.getCalledFunctions(monitor)) calls.println(clean(f.getName())+"\t"+clean(callee.getName())+"\t"+callee.getEntryPoint());
      }
      if(out.checkError() || idx.checkError() || calls.checkError()) throw new IOException("Export write failed");
    } finally {d.dispose();}
    try(PrintWriter types=new PrintWriter(new File(dir,"types.tsv"),"UTF-8")) {
      types.println("type\tsize\tfield_offset\tfield_name\tfield_type");
      Iterator<DataType> it=currentProgram.getDataTypeManager().getAllDataTypes();
      while(it.hasNext()) {
        DataType t=it.next();
        if(t instanceof Composite) {for(DataTypeComponent c:((Composite)t).getComponents()) types.println(clean(t.getPathName())+"\t"+t.getLength()+"\t"+c.getOffset()+"\t"+clean(String.valueOf(c.getFieldName()))+"\t"+clean(c.getDataType().getName()));}
        if(t instanceof ghidra.program.model.data.Enum) {ghidra.program.model.data.Enum e=(ghidra.program.model.data.Enum)t;for(String n:e.getNames()) types.println(clean(t.getPathName())+"\t"+t.getLength()+"\t"+e.getValue(n)+"\t"+clean(n)+"\tenum");}
      }
    }
    try(PrintWriter strings=new PrintWriter(new File(dir,"strings.tsv"),"UTF-8")) {
      strings.println("address\tvalue"); DataIterator it=currentProgram.getListing().getDefinedData(true);
      while(it.hasNext()) {Data s=it.next(); if(s.hasStringValue()) strings.println(s.getAddress()+"\t"+clean(String.valueOf(s.getValue())));}
    }
    try(PrintWriter summary=new PrintWriter(new File(dir,"summary.txt"),"UTF-8")) {summary.println("program="+currentProgram.getName());summary.println("functions="+total);summary.println("decompiled="+ok);summary.println("failed="+failed);summary.println("language="+currentProgram.getLanguageID());}
    println("GOIP_EXPORT functions="+total+" decompiled="+ok+" failed="+failed);
  }
}
