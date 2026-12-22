/*
 * FUN_1009da4c at 1009da4c
 * int __stdcall FUN_1009da4c(int param_1)
 * Address ranges: 1009da4c-1009da61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009da4c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xf4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

