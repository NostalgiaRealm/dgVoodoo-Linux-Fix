/*
 * FUN_1800c3054 at 1800c3054
 * int __fastcall FUN_1800c3054(longlong param_1)
 * Address ranges: 1800c3054-1800c30a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c3054(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + -0x50);
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 0xc) + iVar2 == 0) {
    FUN_1800181e0((longlong *)(param_1 + -0x90));
  }
  if (iVar2 == 0) {
    if (lVar3 == 0) {
      lVar3 = 0x6838;
    }
    FUN_1800b0c3c(lVar3);
  }
  return iVar2;
}

