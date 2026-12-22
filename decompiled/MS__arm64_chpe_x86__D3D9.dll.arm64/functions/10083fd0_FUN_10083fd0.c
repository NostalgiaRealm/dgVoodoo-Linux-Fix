/*
 * FUN_10083fd0 at 10083fd0
 * undefined FUN_10083fd0(void)
 * Address ranges: 10083fd0-1008442b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083fd0(int param_1,uint param_2,int param_3,float param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  code *extraout_w11;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (0xf < param_2) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_3 - 1U < 0xb) {
    iVar7 = (int)param_2 >> 3;
    switch(param_3) {
    case 1:
      if (5 < (uint)param_4) {
        return;
      }
      iVar6 = param_1 + param_2 * 0x34;
      uVar3 = *(undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
      *(undefined4 *)(iVar6 + 0x94) = uVar3;
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(undefined4 *)(iVar6 + 0x3d4) = uVar3;
      return;
    case 2:
      if (5 < (uint)param_4) {
        return;
      }
      iVar6 = param_1 + param_2 * 0x34;
      uVar3 = *(undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
      *(undefined4 *)(iVar6 + 0x98) = uVar3;
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(undefined4 *)(iVar6 + 0x3d8) = uVar3;
      return;
    case 3:
      if (5 < (uint)param_4) {
        return;
      }
      iVar6 = param_1 + param_2 * 0x34;
      uVar3 = *(undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
      *(undefined4 *)(iVar6 + 0x9c) = uVar3;
      *(undefined4 *)(iVar6 + 0x3dc) = uVar3;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 4:
      iVar6 = param_1 + param_2 * 0x34;
      fVar13 = (float)((uint)param_4 >> 0x10 & 0xff) / 255.0;
      *(float *)(iVar6 + 0xac) = fVar13;
      fVar12 = (float)((uint)param_4 >> 8 & 0xff) / 255.0;
      *(float *)(iVar6 + 0xb0) = fVar12;
      fVar11 = (float)((uint)param_4 & 0xff) / 255.0;
      *(float *)(iVar6 + 0xb4) = fVar11;
      fVar10 = (float)((uint)param_4 >> 0x18) / 255.0;
      *(float *)(iVar6 + 0xb8) = fVar10;
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(float *)(iVar6 + 0x3ec) = fVar13;
      *(float *)(iVar6 + 0x3f0) = fVar12;
      *(float *)(iVar6 + 0x3f4) = fVar11;
      *(float *)(iVar6 + 0x3f8) = fVar10;
      return;
    case 5:
      uVar1 = 2;
      if (param_4 != 4.2039e-45) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x711) = uVar1;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 6:
      uVar1 = 2;
      if (param_4 != 4.2039e-45) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x712) = uVar1;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 7:
      uVar1 = 2;
      if (param_4 != 0.0) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x710) = uVar1;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 8:
      fVar10 = 15.99;
      if (((param_4 <= 15.99) && (fVar10 = -16.0, -16.0 <= param_4)) &&
         (fVar10 = 0.0, (uint)ABS(param_4) < 0x7f800001)) {
        fVar10 = param_4;
      }
      iVar6 = param_1 + param_2 * 0x34;
      *(float *)(iVar6 + 0xa0) = fVar10;
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(float *)(iVar6 + 0x3e0) = fVar10;
      return;
    case 9:
      *(char *)(param_1 + param_2 * 8 + 0x713) = SUB41(param_4,0);
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 10:
      iVar6 = param_1 + param_2 * 0x34;
      if (0x10 < (uint)param_4) {
        param_4 = 1.4013e-45;
      }
      *(float *)(iVar6 + 0xa4) = param_4;
      *(float *)(iVar6 + 0x3e4) = param_4;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf664);
      break;
    case 0xb:
      uVar4 = *(uint *)(param_1 + 0xe74);
      uVar5 = 1 << (ulonglong)(param_2 & 0x1f);
      uVar2 = uVar4 & (uVar5 ^ 0xffffffff);
      if (param_4 != 0.0) {
        uVar2 = uVar4 | uVar5;
      }
      *(uint *)(param_1 + 0xe74) = uVar2;
      *(undefined1 *)(param_1 + 0xf669) = 1;
      bVar9 = (byte)(1 << (ulonglong)(param_2 & 7));
      pbVar8 = (byte *)(iVar7 + param_1 + 0xf660);
    }
    *pbVar8 = *pbVar8 | bVar9;
    return;
  }
  return;
}

