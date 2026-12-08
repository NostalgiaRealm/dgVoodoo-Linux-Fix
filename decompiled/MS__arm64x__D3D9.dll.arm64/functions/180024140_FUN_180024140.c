/*
 * FUN_180024140 at 180024140
 * undefined FUN_180024140(void)
 * Address ranges: 180024140-18002419b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024140(longlong param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
  if ((iVar1 == *(int *)(param_1 + 0x24)) &&
     (iVar1 = (**(code **)(**(longlong **)(param_1 + 8) + 0x18))(),
     iVar1 == *(int *)(param_1 + 0x28))) {
    return 0;
  }
  return 1;
}

