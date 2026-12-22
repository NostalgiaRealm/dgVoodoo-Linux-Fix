/*
 * FUN_1009b000 at 1009b000
 * undefined FUN_1009b000(void)
 * Address ranges: 1009b000-1009b3c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009b000(int param_1,undefined8 param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (*(uint *)(param_1 + 0x24) != 0) {
    do {
      uVar6 = 0;
      if (*(uint *)(param_1 + 0x20) != 0) {
        do {
          uVar3 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar6 & 0x1f);
          if (uVar3 == 0) {
            uVar3 = 1;
          }
          uVar4 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar6 & 0x1f);
          if (uVar4 == 0) {
            uVar4 = 1;
          }
          uVar5 = uVar6 + *(int *)(param_1 + 0x2c) * uVar7;
          if (*(int *)(param_1 + 0x34) - 3U < 3) {
            if (*(int *)(param_1 + 0xf4) != 0) {
              FUN_10095b18(*(float *)(param_1 + 0x148) * 0.0,*(float *)(param_1 + 0x14c) * 0.0,
                           *(float *)(param_1 + 0x148) * (float)(int)uVar3,
                           *(float *)(param_1 + 0x14c) * (float)(int)uVar4,0,0,
                           *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x1c),
                           *(undefined4 *)(param_1 + 0x1c),uVar6,uVar7,uVar6,uVar7,0,0);
            }
          }
          else {
            if (*(int *)(param_1 + 0x1c) == 0) {
              FUN_10095700(*(undefined4 *)(param_1 + 0xa8),1,*(undefined4 *)(param_1 + 8));
            }
            iVar2 = *(int *)(param_1 + 0x1c);
            FUN_10095b18(*(float *)(param_1 + 0x148) * 0.0,*(float *)(param_1 + 0x14c) * 0.0,
                         *(float *)(param_1 + 0x148) * (float)(int)uVar3,
                         *(float *)(param_1 + 0x14c) * (float)(int)uVar4,0,0,
                         *(undefined4 *)(param_1 + 0xa8),iVar2,iVar2,uVar6,uVar7,uVar6,uVar7,
                         *(undefined4 *)(param_3 + 0xc),
                         *(undefined4 *)(*(int *)(param_3 + 0x18) + uVar5 * 0x1c));
          }
          uVar3 = uVar5 >> 5;
          pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + (uVar3 + 0x55) * 4);
          uVar6 = uVar6 + 1;
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
          pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + (uVar3 + 0x5e) * 4);
          *pbVar1 = *pbVar1 & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
          pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + (uVar3 + 0x24) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
        } while (uVar6 < *(uint *)(param_1 + 0x20));
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x24));
  }
  return;
}

