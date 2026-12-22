/*
 * FUN_1800da9a0 at 1800da9a0
 * undefined FUN_1800da9a0(void)
 * Address ranges: 1800da9a0-1800da9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800da9a0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(**(code **)(**(longlong **)(param_1 + 0x10) + 0x48))();
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_3);
  }
  return plVar1 != (longlong *)0x0;
}

