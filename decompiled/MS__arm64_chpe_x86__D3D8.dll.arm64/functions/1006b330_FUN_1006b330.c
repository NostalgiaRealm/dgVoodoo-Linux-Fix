/*
 * FUN_1006b330 at 1006b330
 * undefined FUN_1006b330(void)
 * Address ranges: 1006b330-1006b6b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b330(int param_1,uint param_2,int param_3,float param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  code *extraout_w11;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (7 < param_2) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_3 - 1U < 10) {
    iVar5 = (int)param_2 >> 3;
    switch(param_3) {
    case 1:
      if (5 < (uint)param_4) {
        return;
      }
      iVar3 = param_1 + param_2 * 0x34;
      uVar2 = *(undefined4 *)(&DAT_1014b518 + (int)param_4 * 4);
      *(undefined4 *)(iVar3 + 0x94) = uVar2;
      pbVar4 = (byte *)(iVar5 + param_1 + 0xd974);
      *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(undefined4 *)(iVar3 + 0x234) = uVar2;
      return;
    case 2:
      if (5 < (uint)param_4) {
        return;
      }
      iVar3 = param_1 + param_2 * 0x34;
      uVar2 = *(undefined4 *)(&DAT_1014b518 + (int)param_4 * 4);
      *(undefined4 *)(iVar3 + 0x98) = uVar2;
      pbVar4 = (byte *)(iVar5 + param_1 + 0xd974);
      *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(undefined4 *)(iVar3 + 0x238) = uVar2;
      return;
    case 3:
      if (5 < (uint)param_4) {
        return;
      }
      iVar3 = param_1 + param_2 * 0x34;
      uVar2 = *(undefined4 *)(&DAT_1014b518 + (int)param_4 * 4);
      *(undefined4 *)(iVar3 + 0x9c) = uVar2;
      *(undefined4 *)(iVar3 + 0x23c) = uVar2;
      break;
    case 4:
      iVar3 = param_1 + param_2 * 0x34;
      fVar9 = (float)((uint)param_4 >> 0x10 & 0xff) / 255.0;
      *(float *)(iVar3 + 0xac) = fVar9;
      fVar8 = (float)((uint)param_4 >> 8 & 0xff) / 255.0;
      *(float *)(iVar3 + 0xb0) = fVar8;
      fVar7 = (float)((uint)param_4 & 0xff) / 255.0;
      *(float *)(iVar3 + 0xb4) = fVar7;
      fVar6 = (float)((uint)param_4 >> 0x18) / 255.0;
      *(float *)(iVar3 + 0xb8) = fVar6;
      pbVar4 = (byte *)(iVar5 + param_1 + 0xd974);
      *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(float *)(iVar3 + 0x24c) = fVar9;
      *(float *)(iVar3 + 0x250) = fVar8;
      *(float *)(iVar3 + 0x254) = fVar7;
      *(float *)(iVar3 + 600) = fVar6;
      return;
    case 5:
      uVar1 = 2;
      if (param_4 != 4.2039e-45) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x3d1) = uVar1;
      break;
    case 6:
      uVar1 = 2;
      if (param_4 != 4.2039e-45) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x3d2) = uVar1;
      break;
    case 7:
      uVar1 = 2;
      if (param_4 != 0.0) {
        uVar1 = param_4 == 2.8026e-45;
      }
      *(undefined1 *)(param_1 + param_2 * 8 + 0x3d0) = uVar1;
      break;
    case 8:
      fVar6 = 15.99;
      if (((param_4 <= 15.99) && (fVar6 = -16.0, -16.0 <= param_4)) &&
         (fVar6 = 0.0, (uint)ABS(param_4) < 0x7f800001)) {
        fVar6 = param_4;
      }
      iVar3 = param_1 + param_2 * 0x34;
      *(float *)(iVar3 + 0xa0) = fVar6;
      pbVar4 = (byte *)(iVar5 + param_1 + 0xd974);
      *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(param_2 & 7));
      *(float *)(iVar3 + 0x240) = fVar6;
      return;
    case 9:
      *(char *)(param_1 + param_2 * 8 + 0x3d3) = SUB41(param_4,0);
      break;
    case 10:
      iVar3 = param_1 + param_2 * 0x34;
      if (0x10 < (uint)param_4) {
        param_4 = 1.4013e-45;
      }
      *(float *)(iVar3 + 0xa4) = param_4;
      *(float *)(iVar3 + 0x244) = param_4;
    }
    pbVar4 = (byte *)(iVar5 + param_1 + 0xd974);
    *pbVar4 = *pbVar4 | (byte)(1 << (ulonglong)(param_2 & 7));
    return;
  }
  return;
}

