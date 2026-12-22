/*
 * FUN_1009bba0 at 1009bba0
 * undefined FUN_1009bba0(void)
 * Address ranges: 1009bba0-1009be9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009bba0(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_6 + *(int *)(param_5 + 0x2c) * param_7;
  iVar2 = param_5 + (uVar4 >> 5) * 4;
  if (*(int *)(param_5 + 0x1c) == 0) {
    FUN_10095700(*(undefined4 *)(param_5 + 0xa8),1,*(undefined4 *)(param_5 + 8));
  }
  iVar3 = *(int *)(param_5 + 0x1c);
  FUN_10095b18(*(float *)(param_5 + 0x148) * param_1,*(float *)(param_5 + 0x14c) * param_2,
               *(float *)(param_5 + 0x148) * param_3,*(float *)(param_5 + 0x14c) * param_4,
               *(undefined4 *)(param_5 + 0xa8),iVar3,iVar3,param_6,param_7,param_6,param_7,
               *(undefined4 *)(param_5 + 0x54),
               *(undefined4 *)(*(int *)(param_5 + 0x60) + uVar4 * 0x1c));
  pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2 + 0x16c);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2 + 0x154);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2 + 0x90);
  *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
  pbVar1 = (byte *)((uVar4 >> 3 & 3) + iVar2 + 0x160);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar4 & 7)) ^ 0xff);
  (*(code *)PTR_FUN_10154274)(*(int *)(param_5 + 0x100) + uVar4 * 0x1c + 0xc);
  return;
}

