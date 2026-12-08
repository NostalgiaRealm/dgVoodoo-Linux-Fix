/*
 * FUN_100545b2 at 100545b2
 * int __stdcall FUN_100545b2(int param_1)
 * Address ranges: 100545b2-100545c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100545b2(int param_1)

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

