// @category GoIP
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.util.*;
public class ExportFirmware extends GhidraScript {
 public void run() throws Exception {
  File dir=new File(getScriptArgs()[0]);dir.mkdirs();new File(dir,"functions").mkdirs();
  DecompInterface dec=new DecompInterface();dec.openProgram(currentProgram);
  PrintWriter index=new PrintWriter(new File(dir,"functions.tsv"),"UTF-8");
  PrintWriter all=new PrintWriter(new File(dir,"decompiled.c"),"UTF-8");
  index.println("address\tname\tbytes\tstatus");int count=0,ok=0;
  FunctionIterator fs=currentProgram.getFunctionManager().getFunctions(true);
  while(fs.hasNext()&&!monitor.isCancelled()){
   Function f=fs.next();if(f.isExternal()||f.isThunk())continue;count++;
   DecompileResults r=dec.decompileFunction(f,25,monitor);
   String status=r.decompileCompleted()?"ok":r.getErrorMessage().replace('\n',' ');
   index.println(f.getEntryPoint()+"\t"+f.getName()+"\t"+f.getBody().getNumAddresses()+"\t"+status);
   if(r.decompileCompleted()){
    ok++;String c="/* "+f.getEntryPoint()+" "+f.getName()+" */\n"+r.getDecompiledFunction().getC();
    all.println(c);try(PrintWriter out=new PrintWriter(new File(dir,"functions/"+f.getEntryPoint()+"_"+f.getName().replaceAll("[^A-Za-z0-9_]","_")+".c"),"UTF-8")){out.println(c);}
   }
  }
  index.close();all.close();
  try(PrintWriter out=new PrintWriter(new File(dir,"string_xrefs.tsv"),"UTF-8")){
   out.println("address\ttext\treference\tfunction");
   DataIterator ds=currentProgram.getListing().getDefinedData(true);
   while(ds.hasNext()){
    Data d=ds.next();if(!d.hasStringValue())continue;Object v=d.getValue();if(v==null)continue;
    String s=v.toString().replace("\t","\\t").replace("\r","\\r").replace("\n","\\n");
    if(!s.matches("(?is).*(CELLINFO|CELL ID|LAC:|CGATT|BCCH|COPS|CREG|USSD|RECEIVE:|DELIVER|req:|SIMRST|SIMDATA|simReset|simdata_check|keepAlive|RADMIN|RLOGIN|TELNET|SMB_RC4|handle_sim|sim_file|sim_reader|SIMKEY|ATR|APDU|SMB_SERVER).*"))continue;
    ReferenceIterator refs=currentProgram.getReferenceManager().getReferencesTo(d.getAddress());boolean had=false;
    while(refs.hasNext()){
     Reference ref=refs.next();Function f=currentProgram.getFunctionManager().getFunctionContaining(ref.getFromAddress());
     out.println(d.getAddress()+"\t"+s+"\t"+ref.getFromAddress()+"\t"+(f==null?"":f.getEntryPoint().toString()));had=true;
    }
    if(!had)out.println(d.getAddress()+"\t"+s+"\t\t");
   }
  }
  try(PrintWriter out=new PrintWriter(new File(dir,"summary.txt"),"UTF-8")){out.println(currentProgram.getName()+" functions="+count+" decompiled="+ok+" language="+currentProgram.getLanguageID());}
  dec.dispose();println("EXPORTED "+currentProgram.getName()+" "+ok+"/"+count);
 }
}
