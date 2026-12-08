/*
 * FUN_1801ddfc8 at 1801ddfc8
 * undefined FUN_1801ddfc8(void)
 * Address ranges: 1801ddfc8-1801de017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801ddfc8(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1801042d0(param_1 + 1);
  if (*(int *)((longlong)param_1 + 0xc) + iVar1 == 0) {
    *param_1 = &PTR_FUN_18022eda8;
    FUN_180222cb8(param_1,0x20);
  }
  return iVar1;
}

