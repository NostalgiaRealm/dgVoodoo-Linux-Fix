/*
 * FUN_1800ee924 at 1800ee924
 * int __fastcall FUN_1800ee924(longlong param_1)
 * Address ranges: 1800ee924-1800ee930
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ee924(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0x18);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

