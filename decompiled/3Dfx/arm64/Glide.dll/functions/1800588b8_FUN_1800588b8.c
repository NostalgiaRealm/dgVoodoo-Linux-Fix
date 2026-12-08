/*
 * FUN_1800588b8 at 1800588b8
 * bool __cdecl FUN_1800588b8(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800588b8-1800588bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800588b8(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

