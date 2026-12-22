/*
 * FUN_10025350 at 10025350
 * undefined FUN_10025350(void)
 * Address ranges: 10025350-100255af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025350(int param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 *puVar3;
  float *pfVar4;
  byte *pbVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined1 uVar8;
  code *extraout_w11;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  FUN_101409f0(auStack_b0);
  piVar2 = (int *)(param_1 + 0xabc);
  uVar10 = (uint)param_2;
  puVar3 = (undefined8 *)(*piVar2 + uVar10 * 0x40);
  uVar7 = 0;
  do {
    pfVar4 = (float *)(param_3 + uVar7 * 0x10);
    uVar9 = 0;
    fVar12 = *pfVar4;
    fVar14 = pfVar4[3];
    fVar13 = pfVar4[2];
    fVar11 = pfVar4[1];
    do {
      pfVar4 = (float *)(puVar3 + uVar9 * 2);
      iVar1 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      *(float *)((int)&local_60 + (uVar7 + iVar1) * 4) =
           pfVar4[1] * fVar11 + *pfVar4 * fVar12 + pfVar4[2] * fVar13 + pfVar4[3] * fVar14;
    } while (uVar9 < 4);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 4);
  uStack_98 = uStack_58;
  local_a0 = local_60;
  uStack_88 = uStack_48;
  uStack_90 = uStack_50;
  uStack_78 = uStack_38;
  local_80 = local_40;
  uStack_68 = uStack_28;
  uStack_70 = uStack_30;
  puVar3[1] = uStack_58;
  *puVar3 = local_60;
  puVar3[3] = uStack_48;
  puVar3[2] = uStack_50;
  puVar3[5] = uStack_38;
  puVar3[4] = local_40;
  puVar3[7] = uStack_28;
  puVar3[6] = uStack_30;
  if (9 < (int)uVar10) {
    uVar7 = uVar10 - 10;
    pbVar5 = (byte *)((uVar7 >> 3 & 3) + param_1 + ((uVar7 >> 5) + 0x278) * 4);
    *pbVar5 = *pbVar5 & ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
  }
  if (uVar10 == 1) {
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x14);
    auVar15 = FUN_100322e0(*piVar2 + 0x40,&local_60,param_1 + 0xa54);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
              (auVar15._0_8_,auVar15._8_8_,auVar15._0_8_ & 0xffffffff);
    (*extraout_w11)(uVar6 & 0xffffffff,1);
    iVar1 = *piVar2;
    if ((((*(float *)(iVar1 + 0x70) != 0.0) || (*(float *)(iVar1 + 0x74) != 0.0)) ||
        (*(float *)(iVar1 + 0x78) != 0.0)) || (uVar8 = 0, *(float *)(iVar1 + 0x7c) != 1.0)) {
      uVar8 = 1;
    }
    *(undefined1 *)(param_1 + 0x221) = uVar8;
    *(undefined1 *)(param_1 + 0x9d7) = 0;
    iVar1 = 0x9d5;
LAB_10025584:
    *(undefined2 *)(param_1 + iVar1) = 0;
    iVar1 = 0x9da;
  }
  else {
    pbVar5 = (byte *)(((uint)((param_2 & 0xffffffff) >> 3) & 3) +
                     param_1 + ((uVar10 >> 5) + 0x283) * 4);
    *pbVar5 = *pbVar5 | (byte)(1 << (ulonglong)(uVar10 & 7));
    if (uVar10 == 0) {
      *(undefined4 *)(param_1 + 0x9d4) = 0;
      iVar1 = 0x9d8;
      goto LAB_10025584;
    }
    if (uVar10 != 10) goto LAB_10025598;
    *(undefined1 *)(param_1 + 0x9d4) = 0;
    *(undefined2 *)(param_1 + 0x9d6) = 0;
    *(undefined1 *)(param_1 + 0x9da) = 0;
    iVar1 = 0x225;
  }
  *(undefined1 *)(param_1 + iVar1) = 0;
  *(undefined1 *)(param_1 + 0x9dc) = 0;
LAB_10025598:
  FUN_10140940(auStack_b0);
  return;
}

