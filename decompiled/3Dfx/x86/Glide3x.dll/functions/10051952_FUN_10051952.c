/*
 * FUN_10051952 at 10051952
 * int __stdcall FUN_10051952(int param_1)
 * Address ranges: 10051952-10051964
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051952(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

