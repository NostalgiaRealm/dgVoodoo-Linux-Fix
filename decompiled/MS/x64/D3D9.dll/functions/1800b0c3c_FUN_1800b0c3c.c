/*
 * FUN_1800b0c3c at 1800b0c3c
 * int __fastcall FUN_1800b0c3c(longlong param_1)
 * Address ranges: 1800b0c3c-1800b0c95
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b0c3c(longlong param_1)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0x10) + iVar2 + -1 == 0) {
    FUN_1800b0960((longlong *)(param_1 + -0x6838));
    FUN_1800b04b0((longlong *)(param_1 + -0x6838));
    FUN_1800fc4b4(*(LPVOID *)(param_1 + -0x6840));
  }
  return iVar2 + -1;
}

