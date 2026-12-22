// Recover ARM64 switch destinations (signed byte or signed 32-bit word, times four) from the actual table bytes.
// @category dgVoodoo.Inspection
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.pcode.*;
import ghidra.program.model.address.*;
import java.util.*;
public class RepairSwitchTable extends GhidraScript {
 private Address addr(String s){return toAddr(Long.parseUnsignedLong(s,16));}
 public void run() throws Exception {
  String[] a=getScriptArgs();Function f=getFunctionAt(addr(a[0]));Address branch=addr(a[1]),table=addr(a[2]);int count=Integer.parseInt(a[3]);int width=a.length>4?Integer.parseInt(a[4]):1;Address base=a.length>5?addr(a[5]):table;
  if(width!=1&&width!=4)throw new IllegalArgumentException("Unsupported table entry width");String kind=width==1?"signed byte":"signed 32-bit word";
  ArrayList<Address> targets=new ArrayList<>();StringJoiner evidence=new StringJoiner(", ");
  for(int i=0;i<count;i++){int offset=width==1?currentProgram.getMemory().getByte(table.add(i)):currentProgram.getMemory().getInt(table.add(4L*i));Address target=base.add(4L*offset);if(!f.getBody().contains(target)||getInstructionAt(target)==null)throw new IllegalArgumentException("Switch destination outside known function code");targets.add(target);evidence.add(i+" -> "+target+" ("+kind+" "+offset+")");}
  int tx=currentProgram.startTransaction("Evidence based compact switch override");boolean keep=false;
  try {
   new JumpTable(branch,targets,true,0).writeOverride(f);
   DecompInterface d=new DecompInterface();d.toggleSyntaxTree(true);d.openProgram(currentProgram);
   DecompileResults r=d.decompileFunction(f,180,monitor);keep=r.decompileCompleted()&&r.getDecompiledFunction()!=null&&r.getHighFunction()!=null;
   println("SWITCH REPAIR success="+keep+" "+r.getErrorMessage());
   if(keep){f.setComment("Inspection switch repair: indirect branch "+branch+" uses "+kind+" displacements from table "+table+", multiplied by four and added to "+(width==1?"the table address":"base "+base)+". Explicit destinations from unchanged bytes: "+evidence+". "+(width==1?"This analysis-only jump-table override avoids a Ghidra ILP32 locked-varnode error":"This analysis-only jump-table override limits the table to the "+count+" entries the preceding bounds check allows; without it Ghidra read further words as destinations outside the function")+"; types remain inferred.");println(r.getDecompiledFunction().getC());}
   d.dispose();
  }finally{currentProgram.endTransaction(tx,keep);}
 }
}
