/*
 * FUN_100292aa at 100292aa
 * int __stdcall FUN_100292aa(int param_1)
 * Address ranges: 100292aa-100292bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100292aa(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

