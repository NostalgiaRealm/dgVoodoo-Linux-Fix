/*
 * FUN_180104458 at 180104458
 * undefined FUN_180104458(void)
 * Address ranges: 180104458-180104b27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_180104458(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                 uint param_5,uint param_6,int param_7,ulonglong param_8,char param_9)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  undefined8 *puVar17;
  uint extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong extraout_x11_03;
  longlong extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 extraout_x12_01;
  undefined8 extraout_x12_02;
  int extraout_w15;
  int extraout_w15_00;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int extraout_w15_04;
  int iVar18;
  undefined1 auStack_20 [16];
  
  if (param_9 != '\0') {
    param_6 = param_6 & 0xffc07fff;
  }
  uVar15 = (ulonglong)param_6;
  uVar7 = FUN_180104248(param_1,param_3 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return -0x7789f794;
  }
  uVar14 = (uint)uVar15;
  if (param_7 == 1) {
    bVar2 = uVar14 < 4;
LAB_180104518:
    if (!bVar2) {
      return -0x7789f794;
    }
  }
  else {
    if (param_7 == 2) {
LAB_180104504:
      uVar7 = uVar15 & 0xfffffdff;
LAB_180104508:
      bVar2 = uVar7 == 0;
      goto LAB_180104518;
    }
    if (param_7 == 3) {
LAB_1801044d8:
      if ((uVar14 == 0x200 || uVar14 < 4) ||
         (uVar14 == 0x600 || (uVar14 == 0x400 || uVar14 == 0x401))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      goto LAB_180104518;
    }
    if (param_7 == 4) goto LAB_180104504;
    if (param_7 == 5) goto LAB_1801044d8;
    if (param_7 != 6) {
      if (param_7 != 7) {
        return -0x7789f794;
      }
      uVar7 = uVar15 & 0xfffffc07;
      goto LAB_180104508;
    }
    if ((uVar15 & 0xfffffc07) != 0) {
      return -0x7789f794;
    }
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar5 = ((extraout_w10 ^ 1) & 0xff) * 2 + -0x7789f796;
  uVar7 = FUN_180104298(param_4 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar4 = FUN_180103a38(param_4 & 0xffffffff);
  uVar7 = FUN_180104398((&DAT_18023f578)[(ulonglong)*(uint *)(extraout_x12 + 0x10) * 0x36],uVar4);
  uVar14 = (uint)uVar15;
  iVar6 = (int)param_8;
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar12 = uVar14 & 0x3f8000;
  if ((param_7 - 2U & 0xfffffffd) == 0) {
    if (param_5 != 3) {
      uVar7 = FUN_180103a38(param_8 & 0xffffffff);
      uVar7 = uVar7 & 0xffffffff;
      lVar11 = FUN_180105480(extraout_x12_02,param_3 & 0xffffffff);
      iVar13 = (int)uVar7;
      iVar16 = extraout_w15_03;
      if ((iVar6 != 0x14) &&
         (cVar3 = FUN_180104398(*(undefined8 *)(lVar11 + 0x148),uVar7 & 0xffffffff),
         iVar16 = extraout_w15_04, cVar3 != '\0')) {
        iVar5 = 0;
      }
      if (iVar5 < 0) {
        return iVar5;
      }
      if ((uVar14 >> 10 & 1) != 0) {
        return 0x876086f;
      }
      if (uVar12 != 0x220000 && (uVar14 & 0x1d8000) == 0) {
        return iVar5;
      }
      if (uVar12 == 0x8000) {
        return iVar16;
      }
      if (uVar12 == 0x10000) {
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_180222a20)[uVar7]) goto LAB_180104a8c;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 0x11);
      }
      else {
        if (uVar12 != 0x40000) {
          if (uVar12 == 0x80000) {
            return iVar16;
          }
          if (uVar12 != 0x100000) {
            return iVar5;
          }
          uVar7 = 0;
          do {
            if (iVar13 == (&DAT_1802229d0)[uVar7]) goto LAB_180104ae8;
            uVar14 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar14;
          } while (uVar14 < 8);
LAB_180104a8c:
          bVar2 = true;
          goto LAB_180104a90;
        }
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_1802229f0)[uVar7]) goto LAB_180104a8c;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 9);
      }
LAB_180104ae8:
      bVar2 = false;
LAB_180104a90:
      if (!bVar2) {
        return iVar16;
      }
      return iVar5;
    }
  }
  else {
    if ((param_7 - 3U & 0xfffffffd) != 0) {
      if (param_7 == 6) {
        if (iVar6 != 100) {
          return iVar5;
        }
        if ((param_5 != 3 || uVar14 == 0) && ((param_5 != 1 || ((uVar14 >> 9 & 1) == 0)))) {
          iVar5 = 0;
        }
        if ((uVar15 & 0x3f8000) != 0) {
          return extraout_w15;
        }
        return iVar5;
      }
      if (param_7 == 7) {
        if (1 < iVar6 - 0x65U) {
          return iVar5;
        }
        if ((param_5 != 3 || uVar14 == 0) && ((param_5 != 1 || ((uVar14 >> 9 & 1) == 0)))) {
          iVar5 = 0;
        }
        if ((uVar15 & 0x3f8000) != 0) {
          return extraout_w15;
        }
        return iVar5;
      }
      if (param_7 != 1) {
        return iVar5;
      }
      if (param_5 != 3) {
        uVar7 = FUN_180103a38(param_8 & 0xffffffff);
        uVar7 = uVar7 & 0xffffffff;
        lVar8 = FUN_180105480(extraout_x12_00,param_3 & 0xffffffff);
        iVar16 = (int)uVar7;
        lVar11 = 0x130;
        if ((uVar15 & 2) != 0) {
          lVar11 = 0x140;
        }
        uVar9 = FUN_180104398(*(undefined8 *)(lVar8 + lVar11),uVar7 & 0xffffffff);
        uVar14 = (uint)uVar15;
        uVar7 = extraout_x11;
        iVar13 = extraout_w15_00;
        if ((uVar9 & 1) == 0) {
          if (param_5 != 2 || extraout_w10_00 != 0) goto LAB_180104640;
          uVar9 = FUN_180104398(*(undefined8 *)(lVar8 + 0x138));
          uVar14 = (uint)uVar15;
          uVar7 = extraout_x11_00;
          iVar13 = extraout_w15_01;
          if ((uVar9 & 1) == 0) goto LAB_180104640;
        }
        uVar14 = (uint)uVar15;
        if ((uVar15 & 1) == 0) {
LAB_180104624:
          if ((iVar6 != 0x14 && iVar16 != 0) || (param_5 == 2 && uVar14 == 0)) {
            iVar5 = 0;
          }
        }
        else {
          uVar15 = 0;
          do {
            if (iVar16 == (&DAT_180222850)[uVar15]) goto LAB_180104624;
            uVar1 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar1;
          } while (uVar1 < 0x1c);
        }
LAB_180104640:
        iVar18 = iVar5;
        if (((uVar14 & 0x358000) != 0 || uVar12 == 0xa0000) &&
           (iVar18 = iVar13, uVar12 != 0x8000 && (uVar12 - 0x100000 & 0xffefffff) != 0)) {
          if (uVar12 == 0x10000) {
            uVar15 = 0;
            do {
              iVar18 = iVar5;
              if (iVar16 == (&DAT_180222a20)[uVar15]) break;
              uVar14 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar14;
              iVar18 = iVar13;
            } while (uVar14 < 0x11);
          }
          else {
            iVar18 = iVar5;
            if (uVar12 == 0x40000) {
              uVar15 = 0;
              do {
                if (iVar16 == (&DAT_1802229f0)[uVar15]) {
                  bVar2 = true;
                  goto LAB_1801046a8;
                }
                uVar14 = (int)uVar15 + 1;
                uVar15 = (ulonglong)uVar14;
              } while (uVar14 < 9);
              bVar2 = false;
LAB_1801046a8:
              if (!bVar2) {
                iVar18 = iVar13;
              }
            }
          }
        }
        if (*(int *)(lVar8 + 0x178) != 0 && *(int *)(lVar8 + 0x178) != 0x10de) {
          return iVar18;
        }
        if (iVar6 == 0x434f5441) {
          cVar3 = *(char *)(lVar8 + 0x175);
        }
        else {
          if (iVar6 != 0x41415353) {
            return iVar18;
          }
          if (*(char *)(lVar8 + 0x176) == '\0') {
            return iVar18;
          }
          puVar17 = &DAT_180247820 + (uVar7 & 0xffffffff) * 0x4c;
          if ((&DAT_180247830)[(uVar7 & 0xffffffff) * 0x4c] == 0) {
            uVar10 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            iVar5 = (*extraout_x11_02)(uVar10,*(undefined4 *)((longlong)puVar17 + 0x1c));
            cVar3 = 1 < iVar5;
          }
          else {
            uVar10 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            lVar11 = (*extraout_x11_01)(uVar10,auStack_20);
            cVar3 = *(char *)(lVar11 + 1);
          }
        }
        if (cVar3 != '\0') {
          return 0;
        }
        return iVar18;
      }
      if (uVar14 != 0) {
        return iVar5;
      }
      iVar6 = FUN_180103d68(param_8 & 0xffffffff);
      if (0 < iVar6) {
        return 0;
      }
      goto LAB_180104b04;
    }
    if (param_5 != 3) {
      if ((iVar6 == 0x46) || ((iVar6 == 0x14 && (1 < param_5 - 1 || uVar14 != 0)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((uVar14 & 0x201) == 0x201) {
        return iVar5;
      }
      if ((uVar14 & 0x202) == 0x202 || !bVar2) {
        return iVar5;
      }
      uVar7 = FUN_180103a38(param_8 & 0xffffffff);
      iVar6 = (int)param_3;
      uVar7 = uVar7 & 0xffffffff;
      lVar11 = FUN_180105480(extraout_x12_01,param_3 & 0xffffffff);
      FUN_180104398(*(undefined8 *)(lVar11 + 0x138),uVar7 & 0xffffffff);
      iVar16 = (int)uVar7;
      uVar7 = FUN_180104398(*(undefined8 *)(extraout_x11_03 + 0x150),uVar7 & 0xffffffff);
      if (((uVar7 & 1) == 0) || ((uVar15 & 1) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((extraout_w10_01 == 0) && (param_7 != 3 || !bVar2)) {
        return iVar5;
      }
      if ((uVar15 & 3) != 0) {
        uVar7 = 0;
        while (iVar16 != (&DAT_180222850)[uVar7]) {
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
          if (0x1b < uVar14) {
            return iVar5;
          }
        }
        if ((param_5 != 0) && (iVar6 != 3 || param_5 != 2)) {
          return iVar5;
        }
      }
      if (uVar12 == 0x80000 || (uVar15 & 0x400) != 0) {
        return 0;
      }
      if (uVar12 == 0x100000) {
        uVar7 = 0;
        do {
          if (iVar16 == (&DAT_1802229d0)[uVar7]) {
            return extraout_w15_02;
          }
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 8);
        return 0;
      }
      if (uVar12 == 0x200000 || uVar12 == 0x8000) {
        return 0;
      }
      if (uVar12 == 0x10000) {
        uVar7 = 0;
        do {
          if (iVar16 == (&DAT_180222a20)[uVar7]) goto LAB_1801049a8;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 0x11);
      }
      else {
        if (uVar12 != 0x40000) {
          return 0;
        }
        uVar7 = 0;
        do {
          if (iVar16 == (&DAT_1802229f0)[uVar7]) goto LAB_1801049a8;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 9);
      }
      bVar2 = false;
LAB_1801049ac:
      if (!bVar2) {
        return extraout_w15_02;
      }
      return 0;
    }
  }
  if (uVar14 != 0) {
    return iVar5;
  }
  iVar6 = FUN_180103d68(param_8 & 0xffffffff);
  if (iVar6 != -1) {
    return 0;
  }
LAB_180104b04:
  iVar6 = FUN_180103fc0(param_8 & 0xffffffff);
  if (0 < iVar6) {
    return 0;
  }
  return iVar5;
LAB_1801049a8:
  bVar2 = true;
  goto LAB_1801049ac;
}

