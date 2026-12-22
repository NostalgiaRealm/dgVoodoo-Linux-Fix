/*
 * FUN_1801c4d30 at 1801c4d30
 * undefined FUN_1801c4d30(void)
 * Address ranges: 1801c4d30-1801c505f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c4d30(longlong param_1,int param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 uVar12;
  uint uVar13;
  ulonglong uVar14;
  code *extraout_x11;
  uint uVar15;
  longlong *plVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (param_2 - 2U < 2) {
LAB_1801c4d88:
    uVar6 = *(uint *)(&DAT_180222b50 + (longlong)param_2 * 4);
  }
  else {
    if (param_2 < 0x10) {
      return 0x8876086c;
    }
    if (param_2 < 0x18) goto LAB_1801c4d88;
    if (0xff < param_2 - 0x100U) {
      return 0x8876086c;
    }
    uVar6 = param_2 - 0xf6;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar8 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar8 == 0) {
      FUN_180105a30();
    }
  }
  plVar16 = (longlong *)(param_1 + -0x5a28);
  uVar13 = 0;
  lVar11 = *plVar16 + (longlong)(int)uVar6 * 0x40;
  uVar10 = 0;
  do {
    fVar19 = *(float *)(param_3 + (ulonglong)uVar10 * 4);
    fVar17 = *(float *)(param_3 + (ulonglong)(uVar10 + 3) * 4);
    fVar18 = *(float *)(param_3 + (ulonglong)(uVar10 + 2) * 4);
    fVar20 = *(float *)(param_3 + (ulonglong)(uVar10 + 1) * 4);
    uVar15 = 0;
    do {
      uVar1 = uVar15 + 1;
      uVar2 = uVar15 + 2;
      uVar14 = (ulonglong)uVar15;
      uVar3 = uVar15 + 3;
      uVar4 = uVar15 + uVar13;
      uVar15 = uVar15 + 4;
      *(float *)((longlong)&local_80 + (ulonglong)uVar4 * 4) =
           *(float *)(lVar11 + (ulonglong)uVar1 * 4) * fVar20 +
           *(float *)(lVar11 + uVar14 * 4) * fVar19 +
           *(float *)(lVar11 + (ulonglong)uVar2 * 4) * fVar18 +
           *(float *)(lVar11 + (ulonglong)uVar3 * 4) * fVar17;
    } while (uVar15 != 0x10);
    uVar13 = uVar13 + 1;
    uVar10 = uVar10 + 4;
  } while (uVar13 < 4);
  puVar5 = (undefined8 *)(*(longlong *)(param_1 + -0x5a28) + (longlong)(int)uVar6 * 0x40);
  puVar5[1] = uStack_78;
  *puVar5 = local_80;
  puVar5[3] = uStack_68;
  puVar5[2] = uStack_70;
  puVar5[5] = uStack_58;
  puVar5[4] = local_60;
  puVar5[7] = uStack_48;
  puVar5[6] = uStack_50;
  if ((int)uVar6 < 10) {
    if (uVar6 != 1) goto LAB_1801c4ed4;
    auVar21 = FUN_18012cc78(*plVar16 + 0x40,&local_80,param_1 + -0x5ab0);
    uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                      (0x18021e000,*(undefined8 *)(param_1 + -0x6810),auVar21._8_8_,auVar21._0_8_);
    (*extraout_x11)(uVar9,1);
    lVar11 = *plVar16;
    if ((((*(float *)(lVar11 + 0x70) != 0.0) || (*(float *)(lVar11 + 0x74) != 0.0)) ||
        (*(float *)(lVar11 + 0x78) != 0.0)) || (uVar12 = 0, *(float *)(lVar11 + 0x7c) != 1.0)) {
      uVar12 = 1;
    }
    *(undefined1 *)(param_1 + -0x642b) = uVar12;
LAB_1801c4fe0:
    *(undefined1 *)(param_1 + -0x5b55) = 0;
    lVar11 = 0x5b57;
LAB_1801c5004:
    *(undefined2 *)(param_1 - lVar11) = 0;
    lVar11 = 0x5b52;
  }
  else {
    uVar13 = uVar6 - 10;
    lVar11 = param_1 + ((ulonglong)(uVar13 >> 6) - 0xb69) * 8;
    uVar14 = (ulonglong)(uVar13 >> 3) & 7;
    *(byte *)(lVar11 + uVar14) =
         *(byte *)(lVar11 + uVar14) & ((byte)(1 << ((ulonglong)uVar13 & 7)) ^ 0xff);
LAB_1801c4ed4:
    lVar11 = param_1 + ((ulonglong)(uVar6 >> 6) - 0xb63) * 8;
    uVar14 = (ulonglong)(uVar6 >> 3) & 7;
    *(byte *)(lVar11 + uVar14) = *(byte *)(lVar11 + uVar14) | (byte)(1 << ((ulonglong)uVar6 & 7));
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + -0x5b58) = 0;
      lVar11 = 0x5b54;
      goto LAB_1801c5004;
    }
    if (uVar6 == 1) goto LAB_1801c4fe0;
    if (uVar6 != 10) goto LAB_1801c5024;
    *(undefined1 *)(param_1 + -0x5b58) = 0;
    *(undefined2 *)(param_1 + -0x5b56) = 0;
    *(undefined1 *)(param_1 + -0x5b52) = 0;
    lVar11 = 0x6427;
  }
  *(undefined1 *)(param_1 - lVar11) = 0;
  *(undefined1 *)(param_1 + -0x5b50) = 0;
LAB_1801c5024:
  if (bVar7) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

