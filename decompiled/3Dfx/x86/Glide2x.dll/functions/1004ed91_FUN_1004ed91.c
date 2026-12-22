/*
 * FUN_1004ed91 at 1004ed91
 * int __stdcall FUN_1004ed91(int param_1)
 * Address ranges: 1004ed91-1004eda3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004ed91(int param_1)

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

