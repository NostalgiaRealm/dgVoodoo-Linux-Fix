/*
 * FUN_10029728 at 10029728
 * int __stdcall FUN_10029728(int param_1)
 * Address ranges: 10029728-1002973a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10029728(int param_1)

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

