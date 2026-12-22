/*
 * FUN_1009cfb7 at 1009cfb7
 * int __stdcall FUN_1009cfb7(int param_1)
 * Address ranges: 1009cfb7-1009cfc9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009cfb7(int param_1)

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

