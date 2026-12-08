/*
 * FUN_1007a119 at 1007a119
 * int __stdcall FUN_1007a119(int param_1)
 * Address ranges: 1007a119-1007a12b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a119(int param_1)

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

