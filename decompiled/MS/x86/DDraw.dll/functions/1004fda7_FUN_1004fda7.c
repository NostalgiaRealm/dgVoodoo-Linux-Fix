/*
 * FUN_1004fda7 at 1004fda7
 * int __stdcall FUN_1004fda7(int param_1)
 * Address ranges: 1004fda7-1004fdb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004fda7(int param_1)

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

