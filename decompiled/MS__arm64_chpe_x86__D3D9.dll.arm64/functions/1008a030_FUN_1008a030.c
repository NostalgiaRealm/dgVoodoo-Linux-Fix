/*
 * FUN_1008a030 at 1008a030
 * undefined FUN_1008a030(void)
 * Address ranges: 1008a030-1008a29b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a030(int param_1,uint param_2,int param_3,float param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  undefined4 *puVar8;
  code *extraout_w11;
  undefined4 *puVar9;
  float fVar10;
  
  if (4 < param_2) {
    return;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  if (param_2 == 0) {
    return;
  }
  if (10 < param_3 - 1U) {
    return;
  }
  uVar5 = param_2 - 1;
  switch(param_3) {
  case 1:
    if (5 < (uint)param_4) {
      return;
    }
    puVar9 = (undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
    puVar8 = (undefined4 *)(param_1 + uVar5 * 0x34 + 0x824);
    goto LAB_1008a0cc;
  case 2:
    if (5 < (uint)param_4) {
      return;
    }
    puVar9 = (undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
    puVar8 = (undefined4 *)(param_1 + uVar5 * 0x34 + 0x828);
    goto LAB_1008a0cc;
  case 3:
    if (5 < (uint)param_4) {
      return;
    }
    puVar9 = (undefined4 *)(&DAT_10186ed0 + (int)param_4 * 4);
    puVar8 = (undefined4 *)(param_1 + uVar5 * 0x34 + 0x82c);
LAB_1008a0cc:
    *puVar8 = *puVar9;
    break;
  case 4:
    iVar7 = param_1 + uVar5 * 0x34;
    *(float *)(iVar7 + 0x83c) = (float)((uint)param_4 >> 0x10 & 0xff) / 255.0;
    *(float *)(iVar7 + 0x840) = (float)((uint)param_4 >> 8 & 0xff) / 255.0;
    *(float *)(iVar7 + 0x844) = (float)((uint)param_4 & 0xff) / 255.0;
    pfVar1 = (float *)(param_1 + (param_2 + 0x25) * 0x34 + 0x90);
    fVar10 = (float)((uint)param_4 >> 0x18) / 255.0;
    goto LAB_1008a194;
  case 5:
    iVar7 = param_1 + uVar5 * 8 + 0x7f9;
    goto LAB_1008a1a4;
  case 6:
    iVar7 = param_1 + uVar5 * 8 + 0x7fa;
    goto LAB_1008a1a4;
  case 7:
    iVar7 = param_1 + uVar5 * 8 + 0x7f8;
LAB_1008a1a4:
    *(bool *)iVar7 = param_4 == 2.8026e-45;
    break;
  case 8:
    fVar10 = 15.99;
    if (((param_4 <= 15.99) && (fVar10 = -16.0, -16.0 <= param_4)) &&
       (fVar10 = 0.0, (uint)ABS(param_4) < 0x7f800001)) {
      fVar10 = param_4;
    }
    pfVar1 = (float *)(param_1 + uVar5 * 0x34 + 0x830);
LAB_1008a194:
    *pfVar1 = fVar10;
    break;
  case 9:
    *(char *)(param_1 + uVar5 * 8 + 0x7fb) = SUB41(param_4,0);
    break;
  case 10:
    if (0x10 < (uint)param_4) {
      param_4 = 1.4013e-45;
    }
    *(float *)(param_1 + uVar5 * 0x34 + 0x834) = param_4;
    break;
  case 0xb:
    uVar3 = *(uint *)(param_1 + 0xe78);
    uVar4 = 1 << (ulonglong)(uVar5 & 0x1f);
    uVar2 = uVar3 & (uVar4 ^ 0xffffffff);
    if (param_4 != 0.0) {
      uVar2 = uVar3 | uVar4;
    }
    *(uint *)(param_1 + 0xe78) = uVar2;
    *(undefined1 *)(param_1 + 0xf6a0) = 1;
    param_1 = param_1 + 0xf698;
    goto LAB_1008a278;
  }
  param_1 = param_1 + 0xf69c;
LAB_1008a278:
  pbVar6 = (byte *)(((int)uVar5 >> 3) + param_1);
  *pbVar6 = *pbVar6 | (byte)(1 << (ulonglong)(uVar5 & 7));
  return;
}

