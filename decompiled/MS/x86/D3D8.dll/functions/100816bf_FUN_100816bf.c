/*
 * FUN_100816bf at 100816bf
 * int __stdcall FUN_100816bf(int param_1)
 * Address ranges: 100816bf-100816d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100816bf(int param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xe0);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

