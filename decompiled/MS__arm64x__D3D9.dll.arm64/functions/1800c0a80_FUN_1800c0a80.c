/*
 * FUN_1800c0a80 at 1800c0a80
 * undefined FUN_1800c0a80(void)
 * Address ranges: 1800c0a80-1800c0adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c0a80(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar1 = FUN_180001320(param_1 + 8);
  if (*(int *)(param_1 + 0xc) + iVar1 == 0) {
    FUN_1800c0720(param_1);
  }
  if (iVar1 == 0) {
    FUN_1800aa2b8(lVar2 + 0x6838);
  }
  return iVar1;
}

