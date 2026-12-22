/*
 * FUN_10055900 at 10055900
 * undefined FUN_10055900(void)
 * Address ranges: 10055900-1005610b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055900(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 undefined4 param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  float fVar19;
  float fVar20;
  float local_158;
  float fStack_154;
  float local_150;
  float local_14c;
  int aiStack_148 [66];
  
  if (param_3 * 6 < 0x1001) {
    FUN_10052350(param_2);
    iVar9 = 0;
    if (param_8 != 0) {
      iVar9 = param_8 + -0xc0;
    }
    piVar2 = (int *)(param_2 + 0xdbe4);
    iVar17 = *piVar2;
    if (iVar17 == 0) {
      iVar17 = *(int *)(param_2 + 0xdbf4);
    }
    if ((param_8 == 0) && (iVar17 != 0)) {
      FUN_10054900(param_2,0,0,0);
      piVar3 = (int *)(param_2 + 0xd9b8);
      piVar1 = (int *)(*(int *)(*piVar3 + 0x1344) + 0x634);
      *piVar1 = *piVar1 + 1;
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (((param_5 & 1) != 0) && (*piVar2 != 0)) {
        FUN_1004d4f0(param_2,0);
        iVar9 = *piVar2;
        (*pcVar7)();
        uVar8 = (*extraout_w11)(iVar9);
        iVar13 = *(int *)(param_2 + 0xdc08);
        iVar9 = *(int *)(iVar9 + 0x2c);
        iVar14 = *(int *)(param_2 + 0xdbf8);
        FUN_1004dff0(param_2,uVar8);
        *(undefined1 *)(param_2 + 0xde5b) = 1;
        iVar4 = *(int *)(*piVar3 + 0x1344);
        iVar5 = *(int *)(iVar4 + 0x8e0);
        if ((iVar5 != 0) && ((int)extraout_x1 != 0)) {
          iVar14 = iVar14 + iVar13 * iVar9;
          iVar9 = FUN_101077c8(*(undefined4 *)(iVar4 + 0x8e4),extraout_x1 & 0xffffffff,iVar14,0,
                               iVar5,iVar4,4,*(undefined8 *)(iVar4 + 0x938));
          if (*(int *)(*(int *)(iVar4 + 0x8e0) + 0x20) != 3 && iVar9 != 4) {
            FUN_100fa3d8(iVar4,uVar8,iVar14,iVar9,4);
          }
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0xdbf4) != 0)) {
        FUN_1004d580(param_2);
        iVar9 = *(int *)(param_2 + 0xdbf4);
        (*pcVar7)();
        uVar8 = (*extraout_w11_00)(iVar9);
        if ((param_5 >> 1 & 1) != 0) {
          FUN_1004dff0(param_2,uVar8,
                       *(int *)(param_2 + 0xdc18) +
                       *(int *)(param_2 + 0xdc1c) * *(int *)(iVar9 + 0x2c));
          *(undefined1 *)(param_2 + 0xde5b) = 1;
          FUN_100fb648(*(undefined4 *)(*piVar3 + 0x1344),extraout_x1_00 & 0xffffffff);
        }
        if ((param_5 >> 2 & 1) != 0) {
          FUN_1004dff0(param_2,uVar8,
                       *(int *)(param_2 + 0xdc18) +
                       (*(int *)(param_2 + 0xdc1c) + *(int *)(iVar9 + 0x24)) *
                       *(int *)(iVar9 + 0x2c));
          *(undefined1 *)(param_2 + 0xde5b) = 1;
          FUN_100fb648(*(undefined4 *)(*(int *)(param_2 + 0xd9b8) + 0x1344),
                       extraout_x1_01 & 0xffffffff);
        }
      }
      uVar15 = *(uint *)(iVar17 + 0x14);
      uVar8 = (*pcVar7)();
      uVar10 = (*extraout_w11_01)(uVar8,0);
      uVar16 = *(uint *)(iVar17 + 0x18);
      fVar19 = (float)uVar10 / (float)uVar15;
      uVar8 = (*pcVar7)();
      uVar10 = (*extraout_w11_02)(uVar8,0);
      uVar15 = 0;
      fVar20 = (float)uVar10 / (float)uVar16;
      if (param_3 != 0) {
        do {
          piVar2 = (int *)(param_4 + uVar15 * 0x10);
          iVar9 = piVar2[1];
          iVar17 = piVar2[2];
          iVar13 = piVar2[3];
          aiStack_148[uVar15 * 4] = (int)((float)*piVar2 * fVar19);
          aiStack_148[uVar15 * 4 + 1] = (int)((float)iVar9 * fVar20);
          aiStack_148[uVar15 * 4 + 2] = (int)((float)iVar17 * fVar19);
          iVar9 = uVar15 * 4;
          uVar15 = uVar15 + 1;
          aiStack_148[iVar9 + 3] = (int)((float)iVar13 * fVar20);
        } while (uVar15 < param_3);
      }
      if ((param_5 & 1) != 0) {
        if (*(int *)(param_2 + 0x4d0c) == 0) {
          uVar16 = param_6 >> 0x10 & 0xff;
          uVar10 = param_6 >> 8 & 0xff;
          uVar18 = 0xff;
          uVar15 = param_6 & 0xff;
        }
        else {
          uVar16 = *(uint *)(param_2 + 0x4d20) & param_6 >> 0x10;
          uVar10 = *(uint *)(param_2 + 0x4d24) & param_6 >> 8;
          uVar18 = *(uint *)(param_2 + 0x4d2c);
          uVar15 = *(uint *)(param_2 + 0x4d28) & param_6;
        }
        local_158 = (float)uVar16 / 255.0;
        fStack_154 = (float)uVar10 / 255.0;
        local_150 = (float)uVar15 / 255.0;
        local_14c = (float)(uVar18 & param_6 >> 0x18) / 255.0;
        if (*(int *)(param_2 + 0xdbe4) != 0) {
          uVar8 = *(undefined4 *)(param_2 + 0xdbcc);
          iVar9 = *(int *)(*(int *)(param_2 + 0xd9b8) + 0x1344);
          iVar17 = *(int *)(iVar9 + 0x8ec);
          if (iVar17 != 0) {
            uVar12 = *(undefined4 *)(iVar9 + 0x8e8);
            FUN_100fa5c8(iVar9);
            uVar11 = (*pcVar7)();
            (*extraout_w11_03)(uVar11,iVar17,uVar12);
            *(undefined4 *)(iVar9 + 0x8ec) = 0;
          }
          FUN_100fa5c8(iVar9);
          uVar12 = (*pcVar7)();
          (*extraout_w11_04)(uVar12,uVar8,&local_158,param_3,aiStack_148);
          cVar6 = *(char *)(iVar9 + 0x620);
          *(char *)(iVar9 + 0x620) = '\0';
          iVar17 = 8;
          if (cVar6 == '\0') {
            iVar17 = 1;
          }
          iVar17 = iVar17 + *(int *)(iVar9 + 0x624);
          *(int *)(iVar9 + 0x624) = iVar17;
          if (((*(int *)(iVar9 + 0x630) <= iVar17) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
             (*(int *)(iVar9 + 0x634) == 0)) {
            FUN_100fac70(iVar9 + 4,0);
          }
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0xdbf4) != 0)) {
        uVar8 = *(undefined4 *)(param_2 + 0xdbdc);
        iVar9 = *(int *)(*(int *)(param_2 + 0xd9b8) + 0x1344);
        iVar17 = *(int *)(iVar9 + 0x8ec);
        if (iVar17 != 0) {
          uVar12 = *(undefined4 *)(iVar9 + 0x8e8);
          FUN_100fa5c8(iVar9);
          uVar11 = (*pcVar7)();
          (*extraout_w11_05)(uVar11,iVar17,uVar12);
          *(int *)(iVar9 + 0x8ec) = 0;
        }
        FUN_100fa5c8(iVar9);
        uVar12 = (*pcVar7)();
        (*extraout_w11_06)(param_1,uVar12,uVar8,param_5 >> 1 & 3);
        cVar6 = *(char *)(iVar9 + 0x620);
        *(char *)(iVar9 + 0x620) = '\0';
        iVar17 = 8;
        if (cVar6 == '\0') {
          iVar17 = 1;
        }
        iVar17 = iVar17 + *(int *)(iVar9 + 0x624);
        *(int *)(iVar9 + 0x624) = iVar17;
        if (((*(int *)(iVar9 + 0x630) <= iVar17) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
           (*(int *)(iVar9 + 0x634) == 0)) {
          FUN_100fac70(iVar9 + 4,0);
        }
      }
      iVar9 = *(int *)(*(int *)(param_2 + 0xd9b8) + 0x1344);
      iVar17 = *(int *)(iVar9 + 0x634) + -1;
      *(int *)(iVar9 + 0x634) = iVar17;
      if ((iVar17 == 0) && (*(int *)(iVar9 + 0x630) <= *(int *)(iVar9 + 0x624))) {
        FUN_100fac70(iVar9 + 4,0);
      }
    }
    else {
      FUN_100544c0(param_2,param_3 * 6,param_5,param_6,param_7,iVar9);
      *(undefined4 *)(param_2 + 0xde50) = 1;
      *(undefined1 *)(param_2 + 0xde54) = 0;
      FUN_1006c5a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  else {
    (*(code *)PTR_FUN_10154068)();
  }
  return;
}

