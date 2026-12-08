/*
 * FUN_1400124e4 at 1400124e4
 * undefined8 __cdecl FUN_1400124e4(longlong param_1)
 * Address ranges: 1400124e4-14001251f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400124e4(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_1400123b0(param_1);
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return uVar1;
}

