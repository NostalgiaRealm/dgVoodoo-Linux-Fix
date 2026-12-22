/*
 * FUN_10054ca0 at 10054ca0
 * int __stdcall FUN_10054ca0(int param_1)
 * Address ranges: 10054ca0-10054cb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10054ca0(int param_1)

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

