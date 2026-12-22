/*
 * FUN_1004f11b at 1004f11b
 * int __stdcall FUN_1004f11b(int param_1)
 * Address ranges: 1004f11b-1004f12d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1004f11b(int param_1)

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

