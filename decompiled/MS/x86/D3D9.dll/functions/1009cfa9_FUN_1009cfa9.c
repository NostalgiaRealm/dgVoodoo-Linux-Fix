/*
 * FUN_1009cfa9 at 1009cfa9
 * int __stdcall FUN_1009cfa9(int param_1)
 * Address ranges: 1009cfa9-1009cfbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009cfa9(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

