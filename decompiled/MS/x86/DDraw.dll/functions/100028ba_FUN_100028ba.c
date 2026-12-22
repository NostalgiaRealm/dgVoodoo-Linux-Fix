/*
 * FUN_100028ba at 100028ba
 * undefined4 __stdcall FUN_100028ba(void)
 * Address ranges: 100028ba-100028fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100028ba(void)

{
  int iVar1;
  
  if (*(int *)(DAT_1006c210 + 0x93f) == 0) {
    iVar1 = *(int *)(DAT_1006c210 + 0x836);
    if (iVar1 == 0) {
      return 0x1c;
    }
    if (iVar1 == 2) {
      return 0x16;
    }
    iVar1 = iVar1 + -3;
    if (iVar1 == 0) {
      return 0x16;
    }
  }
  else {
    iVar1 = *(int *)(DAT_1006c210 + 0x93f) + -2;
    if (iVar1 == 0) {
      return 0x15;
    }
  }
  if (iVar1 == 1) {
    return 0x16;
  }
  return 6;
}

