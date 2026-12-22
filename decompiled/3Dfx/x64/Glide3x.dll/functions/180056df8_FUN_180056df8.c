/*
 * FUN_180056df8 at 180056df8
 * bool __fastcall FUN_180056df8(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180056df8-180056e24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180056df8(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

