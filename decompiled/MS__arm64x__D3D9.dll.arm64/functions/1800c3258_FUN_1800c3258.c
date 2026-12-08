/*
 * FUN_1800c3258 at 1800c3258
 * undefined FUN_1800c3258(void)
 * Address ranges: 1800c3258-1800c32b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c3258(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar1 = FUN_180001590(param_1 + 8);
  if (*(int *)(param_1 + 0xc) + iVar1 == 0) {
    FUN_1800c2ef8(param_1);
  }
  if (iVar1 == 0) {
    FUN_1800a9fe8(lVar2 + 0x6838);
  }
  return iVar1;
}

