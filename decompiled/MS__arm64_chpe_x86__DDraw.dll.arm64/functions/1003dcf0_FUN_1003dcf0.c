/*
 * FUN_1003dcf0 at 1003dcf0
 * undefined FUN_1003dcf0(void)
 * Address ranges: 1003dcf0-1003dd17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003dcf0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x230;
  *(ulonglong *)(&DAT_100cd350 + iVar1) = *(longlong *)(&DAT_100cd350 + iVar1) + (ulonglong)param_2;
  return;
}

