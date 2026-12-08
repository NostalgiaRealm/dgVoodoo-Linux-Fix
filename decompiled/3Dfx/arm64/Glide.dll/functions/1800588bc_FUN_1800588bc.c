/*
 * FUN_1800588bc at 1800588bc
 * bool __cdecl FUN_1800588bc(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800588bc-180058903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800588bc(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

