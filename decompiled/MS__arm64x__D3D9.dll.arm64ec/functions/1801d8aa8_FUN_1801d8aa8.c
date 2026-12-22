/*
 * FUN_1801d8aa8 at 1801d8aa8
 * undefined FUN_1801d8aa8(void)
 * Address ranges: 1801d8aa8-1801d8b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801d8aa8(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar1 = FUN_1801012d0(param_1 + 8);
  if (*(int *)(param_1 + 0xc) + iVar1 == 0) {
    FUN_1801d8730(param_1);
  }
  if (iVar1 == 0) {
    FUN_1801c0b88(lVar2 + 0x6838);
  }
  return iVar1;
}

