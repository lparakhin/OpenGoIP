// @category GoIP
import ghidra.app.script.GhidraScript;import ghidra.app.decompiler.*;import ghidra.program.model.listing.*;import java.io.*;
public class RetryFirmwareFunction extends GhidraScript {
 public void run() throws Exception {
  DecompInterface d=new DecompInterface();d.openProgram(currentProgram);Function f=currentProgram.getFunctionManager().getFunctionAt(toAddr("0001dbec"));
  DecompileResults r=d.decompileFunction(f,120,monitor);File dir=new File(getScriptArgs()[0]);
  try(PrintWriter out=new PrintWriter(new File(dir,"retry_status.txt"),"UTF-8")){out.println("0001dbec "+r.decompileCompleted()+" "+r.getErrorMessage());}
  if(r.decompileCompleted()){try(PrintWriter out=new PrintWriter(new File(dir,"functions/0001dbec_FUN_0001dbec.c"),"UTF-8")){out.println(r.getDecompiledFunction().getC());}}
  d.dispose();
 }
}
