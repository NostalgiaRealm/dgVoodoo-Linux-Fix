/*
 * FUN_1800c4464 at 1800c4464
 * int __fastcall FUN_1800c4464(longlong param_1)
 * Address ranges: 1800c4464-1800c44b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c4464(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + -0x100);
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 0xc) + iVar2 == 0) {
    FUN_1800c40c0((longlong *)(param_1 + -0x118));
  }
  if (iVar2 == 0) {
    if (lVar3 == 0) {
      lVar3 = 0x6838;
    }
    FUN_1800b0c3c(lVar3);
  }
  return iVar2;
}

