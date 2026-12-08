/*
 * FUN_10038950 at 10038950
 * undefined FUN_10038950(void)
 * Address ranges: 10038950-10038977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038950(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x228;
  *(ulonglong *)(&DAT_100be348 + iVar1) = *(longlong *)(&DAT_100be348 + iVar1) + (ulonglong)param_2;
  return;
}

