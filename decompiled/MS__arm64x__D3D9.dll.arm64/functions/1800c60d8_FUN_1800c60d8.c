/*
 * FUN_1800c60d8 at 1800c60d8
 * undefined FUN_1800c60d8(void)
 * Address ranges: 1800c60d8-1800c6123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c60d8(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_180001330(param_1 + 8);
  if (iVar2 == 1) {
    lVar1 = 0x6844;
    if (*(longlong *)(param_1 + -0x100) != 0) {
      lVar1 = *(longlong *)(param_1 + -0x100) + 0xc;
    }
    FUN_180001330(lVar1);
  }
  return iVar2;
}

