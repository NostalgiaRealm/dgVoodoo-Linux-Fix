/*
 * FUN_10025940 at 10025940
 * undefined FUN_10025940(void)
 * Address ranges: 10025940-10025ceb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025940(int param_1,uint param_2,undefined8 *param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  uint uVar15;
  ulonglong uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  uint local_d0 [4];
  undefined1 auStack_c0 [128];
  
  uVar6 = (ulonglong)param_2;
  local_d0[0] = param_2;
  if (*(char *)(param_1 + 0x220) == '\0') {
    uVar10 = FUN_10026a80(param_1 + 0x148,local_d0,param_3);
    uVar9 = FUN_10027090(uVar10,auStack_c0,param_3);
    FUN_100267e8(param_1 + 0x158,local_d0,uVar9);
    if (*(uint *)(param_1 + 0x178) == 0) {
      return;
    }
    uVar11 = 0;
    do {
      if (*(uint *)(*(int *)(param_1 + 0x174) + uVar11 * 4) == param_2) {
        if (uVar11 == 0xffffffff || 7 < (int)uVar11) {
          return;
        }
        auVar20 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(auVar20._0_8_ & 0xffffffff,auVar20._8_8_ & 0xffffffff,param_3);
        return;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < *(uint *)(param_1 + 0x178));
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x210) + *(int *)(param_1 + 0x21c) * 4);
  *(undefined1 *)((int)param_3 + 0x6d) = 1;
  uVar11 = *(uint *)(iVar4 + 0x49a4);
  if (uVar11 != 0) {
    uVar13 = 0;
    uVar14 = uVar11;
    do {
      uVar15 = uVar14 + uVar13 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(iVar4 + 0x49a0) + uVar15 * 0x80);
      uVar7 = uVar15;
      if (uVar16 <= uVar6) {
        if (uVar6 <= uVar16) break;
        uVar13 = uVar15 + 1;
        uVar15 = uVar13;
        uVar7 = uVar14;
      }
      uVar14 = uVar7;
    } while (uVar14 != uVar13);
    if (uVar15 != uVar11) {
      iVar5 = *(int *)(iVar4 + 0x49a0);
      uVar15 = uVar15 * 0x80;
      if ((*(ulonglong *)(uVar15 + iVar5) == uVar6) && ((uVar15 | 0xc) + iVar5 != 0)) {
        uVar12 = *(undefined1 *)((uVar15 | 0x78) + iVar5);
        goto LAB_10025a38;
      }
    }
  }
  uVar12 = 0;
LAB_10025a38:
  piVar17 = (int *)(iVar4 + 0x49a0);
  *(undefined1 *)((int)param_3 + 0x6c) = uVar12;
  uVar11 = *(uint *)(iVar4 + 0x49a4);
  uVar13 = 0;
  if (uVar11 != 0) {
    uVar14 = 0;
    uVar15 = uVar11;
    do {
      uVar13 = uVar15 + uVar14 >> 1;
      uVar16 = *(ulonglong *)(*(int *)(iVar4 + 0x49a0) + uVar13 * 0x80);
      uVar7 = uVar13;
      if (uVar16 <= uVar6) {
        if (uVar6 <= uVar16) break;
        uVar14 = uVar13 + 1;
        uVar13 = uVar14;
        uVar7 = uVar15;
      }
      uVar15 = uVar7;
    } while (uVar15 != uVar14);
  }
  if ((uVar13 == uVar11) || (puVar1 = (ulonglong *)(*piVar17 + uVar13 * 0x80), *puVar1 != uVar6)) {
    uVar14 = *(uint *)(iVar4 + 0x49a8);
    if (uVar14 == uVar11) {
      iVar5 = 0x10;
      if (uVar14 != 0) {
        iVar5 = uVar14 << 1;
      }
      iVar8 = 0x800;
      if (uVar14 != 0) {
        iVar8 = uVar14 << 8;
      }
      iVar8 = FUN_1011e290(iVar8);
      if (iVar8 != 0) {
        uVar11 = 0;
        if (*(int *)(iVar4 + 0x49a4) != 0) {
          do {
            puVar2 = (undefined8 *)(*piVar17 + uVar11 * 0x80);
            puVar3 = (undefined8 *)(iVar8 + uVar11 * 0x80);
            uVar11 = uVar11 + 1;
            uVar19 = *puVar2;
            uVar18 = puVar2[3];
            uVar10 = puVar2[2];
            puVar3[1] = puVar2[1];
            *puVar3 = uVar19;
            puVar3[3] = uVar18;
            puVar3[2] = uVar10;
            uVar19 = puVar2[4];
            uVar18 = puVar2[7];
            uVar10 = puVar2[6];
            puVar3[5] = puVar2[5];
            puVar3[4] = uVar19;
            puVar3[7] = uVar18;
            puVar3[6] = uVar10;
            uVar19 = puVar2[8];
            uVar18 = puVar2[0xb];
            uVar10 = puVar2[10];
            puVar3[9] = puVar2[9];
            puVar3[8] = uVar19;
            puVar3[0xb] = uVar18;
            puVar3[10] = uVar10;
            uVar19 = puVar2[0xc];
            uVar18 = puVar2[0xf];
            uVar10 = puVar2[0xe];
            puVar3[0xd] = puVar2[0xd];
            puVar3[0xc] = uVar19;
            puVar3[0xf] = uVar18;
            puVar3[0xe] = uVar10;
          } while (uVar11 < *(uint *)(iVar4 + 0x49a4));
        }
        FUN_1011e2b0(*(undefined4 *)(iVar4 + 0x499c));
        *(int *)(iVar4 + 0x499c) = iVar8;
        *piVar17 = iVar8;
        *(int *)(iVar4 + 0x49a8) = iVar5;
      }
    }
    uVar11 = *(uint *)(iVar4 + 0x49a4);
    if (*(uint *)(iVar4 + 0x49a8) != uVar11) {
      for (; uVar13 < uVar11; uVar11 = uVar11 - 1) {
        puVar2 = (undefined8 *)(*piVar17 + uVar11 * 0x80);
        puVar2[1] = puVar2[-0xf];
        *puVar2 = puVar2[-0x10];
        puVar2[3] = puVar2[-0xd];
        puVar2[2] = puVar2[-0xe];
        puVar2[5] = puVar2[-0xb];
        puVar2[4] = puVar2[-0xc];
        puVar2[7] = puVar2[-9];
        puVar2[6] = puVar2[-10];
        puVar2[9] = puVar2[-7];
        puVar2[8] = puVar2[-8];
        puVar2[0xb] = puVar2[-5];
        puVar2[10] = puVar2[-6];
        puVar2[0xd] = puVar2[-3];
        puVar2[0xc] = puVar2[-4];
        puVar2[0xf] = puVar2[-1];
        puVar2[0xe] = puVar2[-2];
      }
      *(int *)(iVar4 + 0x49a4) = *(int *)(iVar4 + 0x49a4) + 1;
      *(uint *)(*piVar17 + uVar13 * 0x80 + 8) = param_2;
      uVar19 = *param_3;
      uVar18 = param_3[3];
      uVar10 = param_3[2];
      iVar4 = *piVar17 + uVar13 * 0x80;
      *(undefined8 *)(iVar4 + 0x14) = param_3[1];
      *(undefined8 *)(iVar4 + 0xc) = uVar19;
      *(undefined8 *)(iVar4 + 0x24) = uVar18;
      *(undefined8 *)(iVar4 + 0x1c) = uVar10;
      uVar19 = param_3[4];
      uVar18 = param_3[7];
      uVar10 = param_3[6];
      *(undefined8 *)(iVar4 + 0x34) = param_3[5];
      *(undefined8 *)(iVar4 + 0x2c) = uVar19;
      *(undefined8 *)(iVar4 + 0x44) = uVar18;
      *(undefined8 *)(iVar4 + 0x3c) = uVar10;
      uVar19 = param_3[8];
      uVar18 = param_3[0xb];
      uVar10 = param_3[10];
      *(undefined8 *)(iVar4 + 0x54) = param_3[9];
      *(undefined8 *)(iVar4 + 0x4c) = uVar19;
      *(undefined8 *)(iVar4 + 100) = uVar18;
      *(undefined8 *)(iVar4 + 0x5c) = uVar10;
      uVar10 = param_3[0xc];
      *(undefined8 *)(iVar4 + 0x74) = param_3[0xd];
      *(undefined8 *)(iVar4 + 0x6c) = uVar10;
      *(ulonglong *)(*piVar17 + uVar13 * 0x80) = uVar6;
    }
  }
  else {
    uVar19 = *param_3;
    uVar18 = param_3[3];
    uVar10 = param_3[2];
    *(undefined8 *)((int)puVar1 + 0x14) = param_3[1];
    *(undefined8 *)((int)puVar1 + 0xc) = uVar19;
    *(undefined8 *)((int)puVar1 + 0x24) = uVar18;
    *(undefined8 *)((int)puVar1 + 0x1c) = uVar10;
    uVar19 = param_3[4];
    uVar18 = param_3[7];
    uVar10 = param_3[6];
    *(undefined8 *)((int)puVar1 + 0x34) = param_3[5];
    *(undefined8 *)((int)puVar1 + 0x2c) = uVar19;
    *(undefined8 *)((int)puVar1 + 0x44) = uVar18;
    *(undefined8 *)((int)puVar1 + 0x3c) = uVar10;
    uVar19 = param_3[8];
    uVar18 = param_3[0xb];
    uVar10 = param_3[10];
    *(undefined8 *)((int)puVar1 + 0x54) = param_3[9];
    *(undefined8 *)((int)puVar1 + 0x4c) = uVar19;
    *(undefined8 *)((int)puVar1 + 100) = uVar18;
    *(undefined8 *)((int)puVar1 + 0x5c) = uVar10;
    uVar10 = param_3[0xc];
    *(undefined8 *)((int)puVar1 + 0x74) = param_3[0xd];
    *(undefined8 *)((int)puVar1 + 0x6c) = uVar10;
  }
  return;
}

