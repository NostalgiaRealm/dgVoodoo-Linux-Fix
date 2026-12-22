/*
 * FUN_1007a5ac at 1007a5ac
 * int __stdcall FUN_1007a5ac(int param_1)
 * Address ranges: 1007a5ac-1007a5be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007a5ac(int param_1)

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

