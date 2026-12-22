/*
 * FUN_100668d0 at 100668d0
 * undefined FUN_100668d0(void)
 * Address ranges: 100668d0-1006775f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100668d0(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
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
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  ulonglong extraout_x1;
  ulonglong extraout_x1_00;
  ulonglong extraout_x1_01;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  float fVar20;
  float fVar21;
  float local_158;
  float fStack_154;
  float local_150;
  float local_14c;
  int aiStack_148 [66];
  
  if (param_3 * 6 < 0x1001) {
    FUN_10062cc0(param_2);
    iVar9 = 0;
    if (param_8 != 0) {
      iVar9 = param_8 + -0xc0;
    }
    piVar2 = (int *)(param_2 + 0xfa80);
    iVar18 = *piVar2;
    if (iVar18 == 0) {
      iVar18 = *(int *)(param_2 + 0xfa90);
    }
    if ((param_8 == 0) && (iVar18 != 0)) {
      FUN_10065560(param_2,0,0,0);
      piVar3 = (int *)(param_2 + 0xf6b8);
      piVar1 = (int *)(*(int *)(*piVar3 + 0x1344) + 0x634);
      *piVar1 = *piVar1 + 1;
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if ((param_5 & 1) != 0) {
        if (*piVar2 != 0) {
          FUN_1005d270(param_2,0);
          iVar9 = *piVar2;
          (*pcVar7)();
          uVar8 = (*extraout_w11)(iVar9);
          iVar14 = *(int *)(param_2 + 0xfaa4);
          iVar9 = *(int *)(iVar9 + 0x2c);
          iVar15 = *(int *)(param_2 + 0xfa94);
          FUN_1005dbb0(param_2,uVar8);
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          iVar4 = *(int *)(*piVar3 + 0x1344);
          iVar5 = *(int *)(iVar4 + 0x8e0);
          if ((iVar5 != 0) && ((int)extraout_x1 != 0)) {
            iVar15 = iVar15 + iVar14 * iVar9;
            iVar9 = FUN_1013ebe8(*(undefined4 *)(iVar4 + 0x8e4),extraout_x1 & 0xffffffff,iVar15,0,
                                 iVar5,iVar4,4,*(undefined8 *)(iVar4 + 0x938));
            if (*(int *)(*(int *)(iVar4 + 0x8e0) + 0x20) != 3 && iVar9 != 4) {
              FUN_10131518(iVar4,uVar8,iVar15,iVar9,4);
            }
          }
        }
        if (*(int *)(param_2 + 0xfa84) != 0) {
          FUN_1005d270(param_2,1);
          iVar9 = *(int *)(param_2 + 0xfa84);
          (*pcVar7)();
          iVar10 = (*extraout_w11_00)(iVar9);
          iVar14 = *(int *)(param_2 + 0xfaa8);
          iVar9 = *(int *)(iVar9 + 0x2c);
          iVar15 = *(int *)(param_2 + 0xfa98);
          FUN_1005dbb0(param_2,iVar10);
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          iVar4 = *(int *)(*piVar3 + 0x1344);
          iVar5 = *(int *)(iVar4 + 0x8e0);
          if ((iVar5 != 0) && (iVar10 != 0)) {
            iVar15 = iVar15 + iVar14 * iVar9;
            iVar9 = FUN_1013ebe8(*(undefined4 *)(iVar4 + 0x8e4),iVar10,iVar15,0,iVar5,iVar4,4,
                                 *(undefined8 *)(iVar4 + 0x938));
            if (*(int *)(*(int *)(iVar4 + 0x8e0) + 0x20) != 3 && iVar9 != 4) {
              FUN_10131518(iVar4,iVar10,iVar15,iVar9,4);
            }
          }
        }
        if (*(int *)(param_2 + 0xfa88) != 0) {
          FUN_1005d270(param_2,2);
          iVar9 = *(int *)(param_2 + 0xfa88);
          (*pcVar7)();
          iVar10 = (*extraout_w11_01)(iVar9);
          iVar14 = *(int *)(param_2 + 0xfaac);
          iVar9 = *(int *)(iVar9 + 0x2c);
          iVar15 = *(int *)(param_2 + 0xfa9c);
          FUN_1005dbb0(param_2,iVar10);
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          iVar4 = *(int *)(*piVar3 + 0x1344);
          iVar5 = *(int *)(iVar4 + 0x8e0);
          if ((iVar5 != 0) && (iVar10 != 0)) {
            iVar15 = iVar15 + iVar14 * iVar9;
            iVar9 = FUN_1013ebe8(*(undefined4 *)(iVar4 + 0x8e4),iVar10,iVar15,0,iVar5,iVar4,4,
                                 *(undefined8 *)(iVar4 + 0x938));
            if (*(int *)(*(int *)(iVar4 + 0x8e0) + 0x20) != 3 && iVar9 != 4) {
              FUN_10131518(iVar4,iVar10,iVar15,iVar9,4);
            }
          }
        }
        if (*(int *)(param_2 + 0xfa8c) != 0) {
          FUN_1005d270(param_2,3);
          iVar9 = *(int *)(param_2 + 0xfa8c);
          (*pcVar7)();
          iVar10 = (*extraout_w11_02)(iVar9);
          iVar14 = *(int *)(param_2 + 0xfab0);
          iVar9 = *(int *)(iVar9 + 0x2c);
          iVar15 = *(int *)(param_2 + 0xfaa0);
          FUN_1005dbb0(param_2,iVar10);
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          iVar4 = *(int *)(*piVar3 + 0x1344);
          iVar5 = *(int *)(iVar4 + 0x8e0);
          if ((iVar5 != 0) && (iVar10 != 0)) {
            iVar15 = iVar15 + iVar14 * iVar9;
            iVar9 = FUN_1013ebe8(*(undefined4 *)(iVar4 + 0x8e4),iVar10,iVar15,0,iVar5,iVar4,4,
                                 *(undefined8 *)(iVar4 + 0x938));
            if (*(int *)(*(int *)(iVar4 + 0x8e0) + 0x20) != 3 && iVar9 != 4) {
              FUN_10131518(iVar4,iVar10,iVar15,iVar9,4);
            }
          }
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0xfa90) != 0)) {
        FUN_1005d300(param_2);
        iVar9 = *(int *)(param_2 + 0xfa90);
        (*pcVar7)();
        uVar8 = (*extraout_w11_03)(iVar9);
        if ((param_5 >> 1 & 1) != 0) {
          FUN_1005dbb0(param_2,uVar8,
                       *(int *)(param_2 + 0xfab4) +
                       *(int *)(param_2 + 0xfab8) * *(int *)(iVar9 + 0x2c));
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          FUN_10132788(*(undefined4 *)(*piVar3 + 0x1344),extraout_x1_00 & 0xffffffff);
        }
        if ((param_5 >> 2 & 1) != 0) {
          FUN_1005dbb0(param_2,uVar8,
                       *(int *)(param_2 + 0xfab4) +
                       (*(int *)(param_2 + 0xfab8) + *(int *)(iVar9 + 0x24)) *
                       *(int *)(iVar9 + 0x2c));
          *(undefined1 *)(param_2 + 0xfd9b) = 1;
          FUN_10132788(*(undefined4 *)(*(int *)(param_2 + 0xf6b8) + 0x1344),
                       extraout_x1_01 & 0xffffffff);
        }
      }
      uVar16 = *(uint *)(iVar18 + 0x14);
      (*pcVar7)();
      uVar11 = (*extraout_w11_04)(iVar18,0);
      uVar17 = *(uint *)(iVar18 + 0x18);
      fVar20 = (float)uVar11 / (float)uVar16;
      (*pcVar7)();
      uVar11 = (*extraout_w11_05)(iVar18,0);
      uVar16 = 0;
      fVar21 = (float)uVar11 / (float)uVar17;
      if (param_3 != 0) {
        do {
          piVar2 = (int *)(param_4 + uVar16 * 0x10);
          iVar9 = piVar2[1];
          iVar18 = piVar2[2];
          iVar14 = piVar2[3];
          aiStack_148[uVar16 * 4] = (int)((float)*piVar2 * fVar20);
          aiStack_148[uVar16 * 4 + 1] = (int)((float)iVar9 * fVar21);
          aiStack_148[uVar16 * 4 + 2] = (int)((float)iVar18 * fVar20);
          iVar9 = uVar16 * 4;
          uVar16 = uVar16 + 1;
          aiStack_148[iVar9 + 3] = (int)((float)iVar14 * fVar21);
        } while (uVar16 < param_3);
      }
      if ((param_5 & 1) != 0) {
        if (*(int *)(param_2 + 0x697c) == 0) {
          uVar17 = param_6 >> 0x10 & 0xff;
          uVar11 = param_6 >> 8 & 0xff;
          uVar19 = 0xff;
          uVar16 = param_6 & 0xff;
        }
        else {
          uVar17 = *(uint *)(param_2 + 0x6990) & param_6 >> 0x10;
          uVar11 = *(uint *)(param_2 + 0x6994) & param_6 >> 8;
          uVar19 = *(uint *)(param_2 + 0x699c);
          uVar16 = *(uint *)(param_2 + 0x6998) & param_6;
        }
        local_158 = (float)uVar17 / 255.0;
        fStack_154 = (float)uVar11 / 255.0;
        local_150 = (float)uVar16 / 255.0;
        local_14c = (float)(uVar19 & param_6 >> 0x18) / 255.0;
        if (*(int *)(param_2 + 0xfa80) != 0) {
          uVar8 = *(undefined4 *)(param_2 + 0xf9e4);
          iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
          iVar18 = *(int *)(iVar9 + 0x8ec);
          if (iVar18 != 0) {
            uVar13 = *(undefined4 *)(iVar9 + 0x8e8);
            FUN_10131708(iVar9);
            uVar12 = (*pcVar7)();
            (*extraout_w11_06)(uVar12,iVar18,uVar13);
            *(undefined4 *)(iVar9 + 0x8ec) = 0;
          }
          FUN_10131708(iVar9);
          uVar13 = (*pcVar7)();
          (*extraout_w11_07)(uVar13,uVar8,&local_158,param_3,aiStack_148);
          cVar6 = *(char *)(iVar9 + 0x620);
          *(char *)(iVar9 + 0x620) = '\0';
          iVar18 = 8;
          if (cVar6 == '\0') {
            iVar18 = 1;
          }
          iVar18 = iVar18 + *(int *)(iVar9 + 0x624);
          *(int *)(iVar9 + 0x624) = iVar18;
          if (((*(int *)(iVar9 + 0x630) <= iVar18) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
             (*(int *)(iVar9 + 0x634) == 0)) {
            FUN_10131db0(iVar9 + 4,0);
          }
        }
        if (*(int *)(param_2 + 0xfa84) != 0) {
          uVar8 = *(undefined4 *)(param_2 + 0xf9e8);
          iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
          iVar18 = *(int *)(iVar9 + 0x8ec);
          if (iVar18 != 0) {
            uVar13 = *(undefined4 *)(iVar9 + 0x8e8);
            FUN_10131708(iVar9);
            uVar12 = (*pcVar7)();
            (*extraout_w11_08)(uVar12,iVar18,uVar13);
            *(int *)(iVar9 + 0x8ec) = 0;
          }
          FUN_10131708(iVar9);
          uVar13 = (*pcVar7)();
          (*extraout_w11_09)(uVar13,uVar8,&local_158,param_3,aiStack_148);
          iVar18 = 8;
          if (*(char *)(iVar9 + 0x620) == '\0') {
            iVar18 = 1;
          }
          iVar18 = iVar18 + *(int *)(iVar9 + 0x624);
          *(int *)(iVar9 + 0x624) = iVar18;
          *(char *)(iVar9 + 0x620) = '\0';
          if (((*(int *)(iVar9 + 0x630) <= iVar18) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
             (*(int *)(iVar9 + 0x634) == 0)) {
            FUN_10131db0(iVar9 + 4,0);
          }
        }
        if (*(int *)(param_2 + 0xfa88) != 0) {
          uVar8 = *(undefined4 *)(param_2 + 0xf9ec);
          iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
          iVar18 = *(int *)(iVar9 + 0x8ec);
          if (iVar18 != 0) {
            uVar13 = *(undefined4 *)(iVar9 + 0x8e8);
            FUN_10131708(iVar9);
            uVar12 = (*pcVar7)();
            (*extraout_w11_10)(uVar12,iVar18,uVar13);
            *(int *)(iVar9 + 0x8ec) = 0;
          }
          FUN_10131708(iVar9);
          uVar13 = (*pcVar7)();
          (*extraout_w11_11)(uVar13,uVar8,&local_158,param_3,aiStack_148);
          iVar18 = 8;
          if (*(char *)(iVar9 + 0x620) == '\0') {
            iVar18 = 1;
          }
          iVar18 = iVar18 + *(int *)(iVar9 + 0x624);
          *(int *)(iVar9 + 0x624) = iVar18;
          *(char *)(iVar9 + 0x620) = '\0';
          if (((*(int *)(iVar9 + 0x630) <= iVar18) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
             (*(int *)(iVar9 + 0x634) == 0)) {
            FUN_10131db0(iVar9 + 4,0);
          }
        }
        if (*(int *)(param_2 + 0xfa8c) != 0) {
          uVar8 = *(undefined4 *)(param_2 + 0xf9f0);
          iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
          iVar18 = *(int *)(iVar9 + 0x8ec);
          if (iVar18 != 0) {
            uVar13 = *(undefined4 *)(iVar9 + 0x8e8);
            FUN_10131708(iVar9);
            uVar12 = (*pcVar7)();
            (*extraout_w11_12)(uVar12,iVar18,uVar13);
            *(int *)(iVar9 + 0x8ec) = 0;
          }
          FUN_10131708(iVar9);
          uVar13 = (*pcVar7)();
          (*extraout_w11_13)(uVar13,uVar8,&local_158,param_3,aiStack_148);
          iVar18 = 8;
          if (*(char *)(iVar9 + 0x620) == '\0') {
            iVar18 = 1;
          }
          iVar18 = iVar18 + *(int *)(iVar9 + 0x624);
          *(int *)(iVar9 + 0x624) = iVar18;
          *(char *)(iVar9 + 0x620) = '\0';
          if (((*(int *)(iVar9 + 0x630) <= iVar18) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
             (*(int *)(iVar9 + 0x634) == 0)) {
            FUN_10131db0(iVar9 + 4,0);
          }
        }
      }
      if (((param_5 & 6) != 0) && (*(int *)(param_2 + 0xfa90) != 0)) {
        uVar8 = *(undefined4 *)(param_2 + 0xfa78);
        iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
        iVar18 = *(int *)(iVar9 + 0x8ec);
        if (iVar18 != 0) {
          uVar13 = *(undefined4 *)(iVar9 + 0x8e8);
          FUN_10131708(iVar9);
          uVar12 = (*pcVar7)();
          (*extraout_w11_14)(uVar12,iVar18,uVar13);
          *(int *)(iVar9 + 0x8ec) = 0;
        }
        FUN_10131708(iVar9);
        uVar13 = (*pcVar7)();
        (*extraout_w11_15)(param_1,uVar13,uVar8,param_5 >> 1 & 3);
        cVar6 = *(char *)(iVar9 + 0x620);
        *(char *)(iVar9 + 0x620) = '\0';
        iVar18 = 8;
        if (cVar6 == '\0') {
          iVar18 = 1;
        }
        iVar18 = iVar18 + *(int *)(iVar9 + 0x624);
        *(int *)(iVar9 + 0x624) = iVar18;
        if (((*(int *)(iVar9 + 0x630) <= iVar18) && (*(int *)(iVar9 + 0x8e0) != 0)) &&
           (*(int *)(iVar9 + 0x634) == 0)) {
          FUN_10131db0(iVar9 + 4,0);
        }
      }
      iVar9 = *(int *)(*(int *)(param_2 + 0xf6b8) + 0x1344);
      iVar18 = *(int *)(iVar9 + 0x634) + -1;
      *(int *)(iVar9 + 0x634) = iVar18;
      if ((iVar18 == 0) && (*(int *)(iVar9 + 0x630) <= *(int *)(iVar9 + 0x624))) {
        FUN_10131db0(iVar9 + 4,0);
      }
    }
    else {
      FUN_10065110(param_2,param_3 * 6,param_5,param_6,param_7,iVar9);
      *(undefined4 *)(param_2 + 0xfd90) = 1;
      *(undefined1 *)(param_2 + 0xfd94) = 0;
      FUN_10085340(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    }
  }
  else {
    (*(code *)PTR_FUN_1019106c)();
  }
  return;
}

