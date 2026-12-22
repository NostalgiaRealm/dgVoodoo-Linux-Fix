/*
 * FUN_1800afb7c at 1800afb7c
 * int __fastcall FUN_1800afb7c(longlong param_1)
 * Address ranges: 1800afb7c-1800afbd5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800afb7c(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0x10) + iVar2 + -1 == 0) {
    FUN_1800af8ac((longlong *)(param_1 + -0x6838));
    FUN_1800af408((longlong *)(param_1 + -0x6838));
    FUN_1800f9dd4(*(LPVOID *)(param_1 + -0x6840));
  }
  return iVar2 + -1;
}

