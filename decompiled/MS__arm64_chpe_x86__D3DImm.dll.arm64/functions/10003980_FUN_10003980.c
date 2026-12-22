/*
 * FUN_10003980 at 10003980
 * undefined FUN_10003980(void)
 * Address ranges: 10003980-10003ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10003980(int param_1,int param_2,int *param_3,int param_4,int param_5,uint param_6,uint param_7,
            int param_8,int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
            uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  int *piVar13;
  code *extraout_w11;
  uint uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  int local_d0;
  int local_cc;
  int *piStack_c8;
  int local_c4;
  int local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  undefined1 local_43;
  
  if (param_3 == (int *)0x0) {
    return param_15;
  }
  if (2 < param_2 - 1U) {
    return param_15;
  }
  if (*(char *)(param_1 + 0x224) != '\0') {
    return param_17;
  }
  local_c0 = FUN_100031a0(param_1);
  if (local_c0 == -1) {
    return param_19;
  }
  if (param_2 != 3) {
    param_6 = param_7;
    param_4 = param_5;
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0x214) + local_c0 * 4);
  if (param_2 != 3) {
    param_11 = param_13;
    param_8 = param_9;
  }
  uVar12 = 0;
  if (param_2 == 1) {
    do {
      uVar10 = (uint)uVar12;
      if (*(char *)(*(int *)(param_1 + 4) + uVar10 * 8) != '\0') {
        *(undefined4 *)(iVar9 + uVar10 * 4 + 8) = *(undefined4 *)(param_1 + uVar10 * 4 + 0x290);
        pbVar8 = (byte *)(((uint)(uVar12 >> 3) & 3) + iVar9 + 0xa1c + (uVar10 >> 5) * 4);
        *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar10 & 7));
      }
      uVar12 = (ulonglong)(uVar10 + 1);
    } while (uVar10 + 1 < 0x99);
    uVar10 = 0;
    do {
      uVar14 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 8) + uVar10 * 0xc) != '\0') {
          iVar5 = uVar14 * 100 + uVar10 * 4;
          *(undefined4 *)(iVar5 + iVar9 + 0x26c) = *(undefined4 *)(iVar5 + param_1 + 0x4f4);
          uVar6 = uVar14 * 0x19 + uVar10;
          pbVar8 = (byte *)((uVar6 >> 3 & 3) + iVar9 + 0xa30 + (uVar6 >> 5) * 4);
          *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar6 & 7));
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 8);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x19);
    uVar17 = *(undefined8 *)(param_1 + 0x104);
    uVar16 = *(undefined8 *)(param_1 + 0x11c);
    uVar15 = *(undefined8 *)(param_1 + 0x114);
    *(undefined8 *)(iVar9 + 0x914) = *(undefined8 *)(param_1 + 0x10c);
    *(undefined8 *)(iVar9 + 0x90c) = uVar17;
    *(undefined8 *)(iVar9 + 0x924) = uVar16;
    *(undefined8 *)(iVar9 + 0x91c) = uVar15;
    uVar17 = *(undefined8 *)(param_1 + 0x124);
    uVar16 = *(undefined8 *)(param_1 + 0x13c);
    uVar15 = *(undefined8 *)(param_1 + 0x134);
    *(undefined8 *)(iVar9 + 0x934) = *(undefined8 *)(param_1 + 300);
    *(undefined8 *)(iVar9 + 0x92c) = uVar17;
    *(undefined8 *)(iVar9 + 0x944) = uVar16;
    *(undefined8 *)(iVar9 + 0x93c) = uVar15;
    *(undefined8 *)(iVar9 + 0x94c) = *(undefined8 *)(param_1 + 0x144);
    *(undefined1 *)(iVar9 + 0xa59) = 1;
  }
  else {
    if (param_6 != 0) {
      do {
        puVar1 = (uint *)(param_4 + (int)uVar12 * 4);
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        uVar14 = *puVar1;
        *(undefined4 *)(iVar9 + uVar14 * 4 + 8) = *(undefined4 *)(param_1 + uVar14 * 4 + 0x290);
        uVar14 = *puVar1;
        pbVar8 = (byte *)((uVar14 >> 3 & 3) + iVar9 + ((uVar14 >> 5) + 0x287) * 4);
        *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar14 & 7));
      } while (uVar10 < param_6);
    }
    uVar10 = 0;
    do {
      uVar14 = 0;
      if (param_11 != 0) {
        do {
          piVar2 = (int *)(param_8 + uVar14 * 4);
          uVar14 = uVar14 + 1;
          iVar5 = *piVar2 * 4 + uVar10 * 100;
          *(undefined4 *)(iVar5 + iVar9 + 0x26c) = *(undefined4 *)(iVar5 + param_1 + 0x4f4);
          uVar6 = *piVar2 + uVar10 * 0x19;
          pbVar8 = (byte *)((uVar6 >> 3 & 3) + iVar9 + ((uVar6 >> 5) + 0x28c) * 4);
          *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar6 & 7));
        } while (uVar14 < param_11);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 8);
    if (param_2 != 3) goto LAB_10003e20;
  }
  puVar1 = (uint *)(param_1 + 0x154);
  uVar10 = *puVar1;
  if (uVar10 != 0) {
    piVar2 = (int *)(param_1 + 0x178);
    uVar14 = 0;
    piVar3 = (int *)(param_1 + 0x150);
    puVar4 = (uint *)(param_1 + 0x17c);
    iVar5 = iVar9 + 0x9cc;
    local_cc = param_1;
    piStack_c8 = param_3;
    local_c4 = iVar9;
    if (uVar10 == 0) {
      piVar13 = (int *)0x0;
      puVar11 = (undefined8 *)&DAT_00000004;
      goto LAB_10003c9c;
    }
    do {
      iVar9 = *piVar3 + uVar14 * 0x78;
      piVar13 = (int *)(iVar9 + 8);
      puVar11 = (undefined8 *)(iVar9 + 0xc);
LAB_10003c9c:
      if (piVar13 != (int *)0x0) {
        local_d0 = *piVar13;
        uStack_a8 = puVar11[1];
        local_b0 = *puVar11;
        uStack_98 = puVar11[3];
        uStack_a0 = puVar11[2];
        local_43 = 1;
        local_50 = puVar11[0xc];
        uStack_88 = puVar11[5];
        local_90 = puVar11[4];
        uStack_78 = puVar11[7];
        uStack_80 = puVar11[6];
        uStack_68 = puVar11[9];
        local_70 = puVar11[8];
        uStack_58 = puVar11[0xb];
        uStack_60 = puVar11[10];
        local_48 = *(undefined4 *)(puVar11 + 0xd);
        if (*puVar4 != 0) {
          uVar10 = 0;
          do {
            if (*(int *)(*piVar2 + uVar10 * 4) == local_d0) goto LAB_10003d08;
            uVar10 = uVar10 + 1;
          } while (uVar10 < *puVar4);
        }
        uVar10 = 0xffffffff;
LAB_10003d08:
        local_44 = uVar10 != 0xffffffff;
        FUN_10005d80(iVar5,&local_d0,&local_b0);
      }
      uVar14 = uVar14 + 1;
      param_1 = local_cc;
      param_3 = piStack_c8;
      iVar9 = local_c4;
    } while (uVar14 < *puVar1);
  }
  uVar12 = 0;
  do {
    uVar10 = (uint)uVar12;
    puVar11 = (undefined8 *)(*(int *)(param_1 + 0x9cc) + uVar10 * 0x40);
    iVar5 = iVar9 + uVar10 * 0x40;
    uVar17 = *puVar11;
    uVar16 = puVar11[3];
    uVar15 = puVar11[2];
    *(undefined8 *)(iVar5 + 0x594) = puVar11[1];
    *(undefined8 *)(iVar5 + 0x58c) = uVar17;
    *(undefined8 *)(iVar5 + 0x5a4) = uVar16;
    *(undefined8 *)(iVar5 + 0x59c) = uVar15;
    uVar17 = puVar11[4];
    uVar16 = puVar11[7];
    uVar15 = puVar11[6];
    *(undefined8 *)(iVar5 + 0x5b4) = puVar11[5];
    *(undefined8 *)(iVar5 + 0x5ac) = uVar17;
    *(undefined8 *)(iVar5 + 0x5c4) = uVar16;
    *(undefined8 *)(iVar5 + 0x5bc) = uVar15;
    pbVar8 = (byte *)(((uint)(uVar12 >> 3) & 3) + iVar9 + ((uVar10 >> 5) + 0x293) * 4);
    uVar12 = (ulonglong)(uVar10 + 1);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar10 & 7));
  } while (uVar10 + 1 < 0xe);
  uVar12 = 0;
  do {
    uVar10 = (uint)uVar12;
    iVar5 = iVar9 + uVar10 * 0x10;
    iVar7 = param_1 + uVar10 * 0x10;
    *(undefined4 *)(iVar5 + 0x96c) = *(undefined4 *)(param_1 + (uVar10 + 0x23) * 0x10);
    *(undefined4 *)(iVar9 + (uVar10 + 0x97) * 0x10) = *(undefined4 *)(iVar7 + 0x234);
    *(undefined4 *)(iVar5 + 0x974) = *(undefined4 *)(iVar7 + 0x238);
    *(undefined4 *)(iVar5 + 0x978) = *(undefined4 *)(iVar7 + 0x23c);
    pbVar8 = (byte *)(((uint)(uVar12 >> 3) & 3) + iVar9 + ((uVar10 >> 5) + 0x295) * 4);
    uVar12 = (ulonglong)(uVar10 + 1);
    *pbVar8 = *pbVar8 | (byte)(1 << (ulonglong)(uVar10 & 7));
  } while (uVar10 + 1 < 6);
LAB_10003e20:
  *(undefined4 *)(iVar9 + 4) = 0;
  auVar18 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff,0);
  *param_3 = local_c0 + 1;
  return 0;
}

