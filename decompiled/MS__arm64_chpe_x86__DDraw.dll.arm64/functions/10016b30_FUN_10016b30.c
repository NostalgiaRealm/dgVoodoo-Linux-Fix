/*
 * FUN_10016b30 at 10016b30
 * undefined FUN_10016b30(void)
 * Address ranges: 10016b30-10016c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016b30(int param_1,ulonglong param_2,ulonglong param_3)

{
  int iVar1;
  byte *pbVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = param_2 & 0xffffffff;
  uVar3 = FUN_10014828(param_1);
  uVar4 = (uint)param_2;
  if ((uVar3 & 1) == 0) {
    FUN_10012260(param_1,uVar5,param_3 & 0xffffffff);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x60) + uVar4 * 0x1c + 0xc;
    (*(code *)PTR_FUN_100ba2e0)(iVar1,iVar1);
    iVar1 = param_1 + (uVar4 >> 5) * 4;
    pbVar2 = (byte *)(((uint)(uVar5 >> 3) & 3) + iVar1 + 0x154);
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    pbVar2 = (byte *)(((uint)(uVar5 >> 3) & 3) + iVar1 + 0x178);
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
    *(undefined1 *)(param_1 + 0xdb) = 0;
    pbVar2 = (byte *)(((uint)(uVar5 >> 3) & 3) + iVar1 + 0xcc);
    *pbVar2 = *pbVar2 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  }
  return;
}

