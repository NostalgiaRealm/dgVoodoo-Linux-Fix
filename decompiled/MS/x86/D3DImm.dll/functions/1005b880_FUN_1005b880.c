/*
 * FUN_1005b880 at 1005b880
 * int __stdcall FUN_1005b880(int param_1)
 * Address ranges: 1005b880-1005b892
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005b880(int param_1)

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

