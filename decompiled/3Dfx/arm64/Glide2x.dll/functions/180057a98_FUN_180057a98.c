/*
 * FUN_180057a98 at 180057a98
 * bool __cdecl FUN_180057a98(longlong param_1, undefined8 param_2, undefined4 param_3)
 * Address ranges: 180057a98-180057a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180057a98(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

