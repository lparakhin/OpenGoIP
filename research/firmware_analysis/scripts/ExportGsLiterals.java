import ghidra.app.script.GhidraScript;
import java.nio.file.*;
import java.util.regex.*;
import java.util.*;
public class ExportGsLiterals extends GhidraScript {
 public void run() throws Exception {
  Path folder=Paths.get(getScriptArgs()[0]);
  String c=Files.readString(folder.resolve("decompiled.c"));
  Matcher m=Pattern.compile("DAT_([0-9a-fA-F]{8})").matcher(c);
  TreeMap<String,String> values=new TreeMap<>();
  while(m.find()) { try {
   var a=toAddr(Long.parseLong(m.group(1),16));
   long ptr=Integer.toUnsignedLong(currentProgram.getMemory().getInt(a));
   StringBuilder s=new StringBuilder();
   for(int i=0;i<400;i++) { int b=Byte.toUnsignedInt(currentProgram.getMemory().getByte(toAddr(ptr+i))); if(b==0)break; if(b!=9&&b!=10&&b!=13&&(b<32||b>126)) {s.setLength(0);break;}s.append((char)b); }
   if(s.length()>2) values.put(m.group(),s.toString().replace("\n","\\n").replace("\r","\\r").replace("\t","\\t"));
  } catch(Exception e) {} }
  StringBuilder out=new StringBuilder("literal\tstring\n"); for(var e:values.entrySet())out.append(e.getKey()).append('\t').append(e.getValue()).append('\n');
  Files.writeString(folder.resolve("relocated_literals.tsv"),out.toString());
 }
}
