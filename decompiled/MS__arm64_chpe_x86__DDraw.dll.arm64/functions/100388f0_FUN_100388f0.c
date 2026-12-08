/*
 * FUN_100388f0 at 100388f0
 * undefined FUN_100388f0(void)
 * Address ranges: 100388f0-10038943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100388f0(int param_1,uint param_2,ulonglong *param_3)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x228;
  uVar3 = *(ulonglong *)(&DAT_100be348 + iVar1);
  bVar2 = param_2 <= uVar3;
  if (bVar2) {
    *(ulonglong *)(&DAT_100be348 + iVar1) = uVar3 - param_2;
    uVar3 = *(ulonglong *)(&DAT_100be348 + *(int *)(param_1 + 0x11c) * 0x228);
  }
  *param_3 = uVar3;
  return bVar2;
}

