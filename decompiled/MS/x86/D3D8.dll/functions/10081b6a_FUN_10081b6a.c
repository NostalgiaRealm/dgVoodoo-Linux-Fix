/*
 * FUN_10081b6a at 10081b6a
 * int __stdcall FUN_10081b6a(int param_1)
 * Address ranges: 10081b6a-10081b7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10081b6a(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xf0);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

