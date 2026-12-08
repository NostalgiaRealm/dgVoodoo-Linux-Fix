/*
 * FUN_10090d2c at 10090d2c
 * int __stdcall FUN_10090d2c(int param_1)
 * Address ranges: 10090d2c-10090d3e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10090d2c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

