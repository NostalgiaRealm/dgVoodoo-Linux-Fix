/*
 * FUN_10090e44 at 10090e44
 * int __stdcall FUN_10090e44(int param_1)
 * Address ranges: 10090e44-10090e56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10090e44(int param_1)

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

