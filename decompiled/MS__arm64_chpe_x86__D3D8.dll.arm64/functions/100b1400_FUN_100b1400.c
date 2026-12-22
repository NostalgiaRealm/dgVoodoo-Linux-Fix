/*
 * FUN_100b1400 at 100b1400
 * undefined FUN_100b1400(void)
 * Address ranges: 100b1400-100b17bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b1400(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,byte param_8)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [8];
  
  uVar5 = param_6 + *(int *)(param_5 + 0x2c) * param_7;
  iVar2 = param_5 + (uVar5 >> 5) * 4;
  bVar6 = (*(byte *)((uVar5 >> 3 & 3) + iVar2 + 0x1cc) >> (ulonglong)(uVar5 & 7) & 1) != 0;
  if (*(int *)(param_5 + 0x1c) == 0) {
    FUN_100a5ad0(*(undefined4 *)(param_5 + 0xe0),1,*(undefined4 *)(param_5 + 8));
    bVar6 = (*(byte *)((uVar5 >> 3 & 3) + iVar2 + 0x1d8) >> (ulonglong)(uVar5 & 7) & 1) == 0 &&
            bVar6;
  }
  iVar3 = *(int *)(param_5 + 0x58);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_5 + 0x54);
  }
  if (((param_8 ^ 1) & bVar6) != 0) {
    FUN_100f9c00(*(undefined4 *)(*(int *)(param_5 + 0x44) + 0x1618),auStack_50,
                 *(undefined4 *)(param_5 + 400),0);
  }
  FUN_100f9c00(*(undefined4 *)(*(int *)(param_5 + 0x44) + 0x1618),auStack_4c,
               *(undefined4 *)(param_5 + 0x154),0);
  FUN_100f9c00(*(undefined4 *)(*(int *)(param_5 + 0x44) + 0x161c),auStack_48,
               *(undefined4 *)(param_5 + 100),uVar5);
  iVar4 = *(int *)(param_5 + 0x1c);
  FUN_100a5f58(*(float *)(param_5 + 0x1b4) * param_1,*(float *)(param_5 + 0x1b8) * param_2,
               *(float *)(param_5 + 0x1b4) * param_3,*(float *)(param_5 + 0x1b8) * param_4,
               *(undefined4 *)(param_5 + 0xe0),iVar4,iVar4,param_6,uVar5,param_6,param_7,uVar5,iVar3
              );
  pbVar1 = (byte *)((uVar5 >> 3 & 3) + iVar2 + 0x1d8);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
  pbVar1 = (byte *)((uVar5 >> 3 & 3) + iVar2 + 0x1c0);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
  pbVar1 = (byte *)((uVar5 >> 3 & 3) + iVar2 + 200);
  *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
  pbVar1 = (byte *)((uVar5 >> 3 & 3) + iVar2 + 0x1cc);
  *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
  (*(code *)PTR_FUN_10154274)(*(int *)(param_5 + 0x150) + uVar5 * 0x20 + 0x10);
  return;
}

