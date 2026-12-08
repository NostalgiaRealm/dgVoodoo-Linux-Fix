/*
 * FUN_18005631c at 18005631c
 * bool __fastcall FUN_18005631c(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18005631c-180056348
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18005631c(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

