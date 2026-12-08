/*
 * FUN_100c65da at 100c65da
 * int __stdcall FUN_100c65da(int param_1)
 * Address ranges: 100c65da-100c65ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c65da(int param_1)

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

