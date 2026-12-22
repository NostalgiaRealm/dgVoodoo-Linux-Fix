/*
 * FUN_1003dc90 at 1003dc90
 * undefined FUN_1003dc90(void)
 * Address ranges: 1003dc90-1003dce3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1003dc90(int param_1,uint param_2,ulonglong *param_3)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x11c) * 0x230;
  uVar3 = *(ulonglong *)(&DAT_100cd350 + iVar1);
  bVar2 = param_2 <= uVar3;
  if (bVar2) {
    *(ulonglong *)(&DAT_100cd350 + iVar1) = uVar3 - param_2;
    uVar3 = *(ulonglong *)(&DAT_100cd350 + *(int *)(param_1 + 0x11c) * 0x230);
  }
  *param_3 = uVar3;
  return bVar2;
}

