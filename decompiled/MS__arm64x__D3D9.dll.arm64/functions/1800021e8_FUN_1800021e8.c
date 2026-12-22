/*
 * FUN_1800021e8 at 1800021e8
 * undefined FUN_1800021e8(void)
 * Address ranges: 1800021e8-180002893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_1800021e8(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
                 uint param_5,uint param_6,undefined8 param_7,ulonglong param_8,char param_9)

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
  longlong *plVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  uint extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  longlong extraout_x11_01;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w12_01;
  int extraout_w12_02;
  int extraout_w12_03;
  ulonglong extraout_x12;
  longlong extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 extraout_x13_01;
  undefined8 extraout_x13_02;
  int iVar17;
  undefined1 auStack_20 [16];
  
  if (param_9 != '\0') {
    param_6 = param_6 & 0xffc07fff;
  }
  uVar15 = (ulonglong)param_6;
  uVar7 = FUN_180002110(param_1,param_3 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return -0x7789f794;
  }
  uVar14 = (uint)uVar15;
  if (extraout_w12 == 1) {
    bVar2 = uVar14 < 4;
LAB_1800022ac:
    if (!bVar2) {
      return -0x7789f794;
    }
  }
  else {
    if (extraout_w12 == 2) {
LAB_180002298:
      uVar7 = uVar15 & 0xfffffdff;
LAB_18000229c:
      bVar2 = uVar7 == 0;
      goto LAB_1800022ac;
    }
    if (extraout_w12 == 3) {
LAB_18000226c:
      if ((uVar14 == 0x200 || uVar14 < 4) ||
         (uVar14 == 0x600 || (uVar14 == 0x400 || uVar14 == 0x401))) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      goto LAB_1800022ac;
    }
    if (extraout_w12 == 4) goto LAB_180002298;
    if (extraout_w12 == 5) goto LAB_18000226c;
    if (extraout_w12 != 6) {
      if (extraout_w12 != 7) {
        return -0x7789f794;
      }
      uVar7 = uVar15 & 0xfffffc07;
      goto LAB_18000229c;
    }
    if ((uVar15 & 0xfffffc07) != 0) {
      return -0x7789f794;
    }
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar6 = -0x7789f796;
  iVar5 = ((extraout_w10 ^ 1) & 0xff) * 2 + -0x7789f796;
  uVar7 = func_0x000180104298(param_4 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar4 = func_0x000180103a38(param_4 & 0xffffffff);
  uVar7 = func_0x000180104398((&DAT_180241e88)[(ulonglong)*(uint *)(extraout_x13 + 0x10) * 0x36],
                              uVar4);
  uVar14 = (uint)uVar15;
  iVar16 = (int)param_8;
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar12 = uVar14 & 0x3f8000;
  if ((extraout_w12_00 - 2U & 0xfffffffd) == 0) {
    if (param_5 != 3) {
      uVar7 = func_0x000180103a38(param_8 & 0xffffffff);
      uVar7 = uVar7 & 0xffffffff;
      lVar11 = FUN_180003200(extraout_x13_02,param_3 & 0xffffffff);
      iVar13 = (int)uVar7;
      if ((iVar16 != 0x14) &&
         (cVar3 = func_0x000180104398(*(undefined8 *)(lVar11 + 0x148),uVar7 & 0xffffffff),
         cVar3 != '\0')) {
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
        return iVar6;
      }
      if (uVar12 == 0x10000) {
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_180222a20)[uVar7]) goto LAB_1800027f8;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 0x11);
      }
      else {
        if (uVar12 != 0x40000) {
          if (uVar12 == 0x80000) {
            return iVar6;
          }
          if (uVar12 != 0x100000) {
            return iVar5;
          }
          uVar7 = 0;
          do {
            if (iVar13 == (&DAT_1802229d0)[uVar7]) goto LAB_180002854;
            uVar14 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar14;
          } while (uVar14 < 8);
LAB_1800027f8:
          bVar2 = true;
          goto LAB_1800027fc;
        }
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_1802229f0)[uVar7]) goto LAB_1800027f8;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 9);
      }
LAB_180002854:
      bVar2 = false;
LAB_1800027fc:
      if (!bVar2) {
        return iVar6;
      }
      return iVar5;
    }
  }
  else {
    if ((extraout_w12_00 - 3U & 0xfffffffd) != 0) {
      if (extraout_w12_00 == 6) {
        if (iVar16 != 100) {
          return iVar5;
        }
        if ((param_5 != 3 || uVar14 == 0) && ((param_5 != 1 || ((uVar14 >> 9 & 1) == 0)))) {
          iVar5 = 0;
        }
        if ((uVar15 & 0x3f8000) != 0) {
          return iVar6;
        }
        return iVar5;
      }
      if (extraout_w12_00 == 7) {
        if (1 < iVar16 - 0x65U) {
          return iVar5;
        }
        if ((param_5 != 3 || uVar14 == 0) && ((param_5 != 1 || ((uVar14 >> 9 & 1) == 0)))) {
          iVar5 = 0;
        }
        if ((uVar15 & 0x3f8000) != 0) {
          return iVar6;
        }
        return iVar5;
      }
      if (extraout_w12_00 != 1) {
        return iVar5;
      }
      if (param_5 != 3) {
        func_0x000180103a38(param_8 & 0xffffffff);
        lVar8 = FUN_180003200(extraout_x13_00,param_3 & 0xffffffff);
        lVar11 = 0x130;
        if ((uVar15 & 2) != 0) {
          lVar11 = 0x140;
        }
        uVar9 = func_0x000180104398(*(undefined8 *)(lVar8 + lVar11),extraout_x12 & 0xffffffff);
        uVar14 = (uint)uVar15;
        uVar7 = extraout_x11;
        iVar13 = extraout_w12_01;
        if ((uVar9 & 1) == 0) {
          if (param_5 != 2 || extraout_w10_00 != 0) goto LAB_1800023d4;
          uVar9 = func_0x000180104398(*(undefined8 *)(lVar8 + 0x138));
          uVar14 = (uint)uVar15;
          uVar7 = extraout_x11_00;
          iVar13 = extraout_w12_02;
          if ((uVar9 & 1) == 0) goto LAB_1800023d4;
        }
        uVar14 = (uint)uVar15;
        if ((uVar15 & 1) == 0) {
LAB_1800023b8:
          if ((iVar16 != 0x14 && iVar13 != 0) || (param_5 == 2 && uVar14 == 0)) {
            iVar5 = 0;
          }
        }
        else {
          uVar15 = 0;
          do {
            if (iVar13 == (&DAT_180222850)[uVar15]) goto LAB_1800023b8;
            uVar1 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar1;
          } while (uVar1 < 0x1c);
        }
LAB_1800023d4:
        iVar17 = iVar5;
        if (((uVar14 & 0x358000) != 0 || uVar12 == 0xa0000) &&
           (iVar17 = iVar6, uVar12 != 0x8000 && (uVar12 - 0x100000 & 0xffefffff) != 0)) {
          if (uVar12 == 0x10000) {
            uVar15 = 0;
            do {
              iVar17 = iVar5;
              if (iVar13 == (&DAT_180222a20)[uVar15]) break;
              uVar14 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar14;
              iVar17 = iVar6;
            } while (uVar14 < 0x11);
          }
          else {
            iVar17 = iVar5;
            if (uVar12 == 0x40000) {
              uVar15 = 0;
              do {
                if (iVar13 == (&DAT_1802229f0)[uVar15]) {
                  bVar2 = true;
                  goto LAB_18000243c;
                }
                uVar14 = (int)uVar15 + 1;
                uVar15 = (ulonglong)uVar14;
              } while (uVar14 < 9);
              bVar2 = false;
LAB_18000243c:
              if (!bVar2) {
                iVar17 = iVar6;
              }
            }
          }
        }
        if (*(int *)(lVar8 + 0x178) != 0 && *(int *)(lVar8 + 0x178) != 0x10de) {
          return iVar17;
        }
        if (iVar16 == 0x434f5441) {
          cVar3 = *(char *)(lVar8 + 0x175);
        }
        else {
          if (iVar16 != 0x41415353) {
            return iVar17;
          }
          if (*(char *)(lVar8 + 0x176) == '\0') {
            return iVar17;
          }
          plVar10 = (longlong *)(&DAT_18024c940)[(uVar7 & 0xffffffff) * 0x4c];
          if (plVar10 == (longlong *)0x0) {
            iVar5 = (**(code **)(*DAT_180246e38 + 0x50))
                              (DAT_180246e38,(&DAT_18024c94c)[(uVar7 & 0xffffffff) * 0x98]);
            cVar3 = 1 < iVar5;
          }
          else {
            lVar11 = (**(code **)(*plVar10 + 0x18))(plVar10,auStack_20);
            cVar3 = *(char *)(lVar11 + 1);
          }
        }
        if (cVar3 != '\0') {
          return 0;
        }
        return iVar17;
      }
      if (uVar14 != 0) {
        return iVar5;
      }
      iVar6 = func_0x000180103d68(param_8 & 0xffffffff);
      if (0 < iVar6) {
        return 0;
      }
      goto LAB_180002870;
    }
    if (param_5 != 3) {
      if ((iVar16 == 0x46) || ((iVar16 == 0x14 && (1 < param_5 - 1 || uVar14 != 0)))) {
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
      uVar7 = func_0x000180103a38(param_8 & 0xffffffff);
      iVar16 = (int)param_3;
      uVar7 = uVar7 & 0xffffffff;
      lVar11 = FUN_180003200(extraout_x13_01,param_3 & 0xffffffff);
      func_0x000180104398(*(undefined8 *)(lVar11 + 0x138),uVar7 & 0xffffffff);
      iVar13 = (int)uVar7;
      uVar7 = func_0x000180104398(*(undefined8 *)(extraout_x11_01 + 0x150),uVar7 & 0xffffffff);
      if (((uVar7 & 1) == 0) || ((uVar15 & 1) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((extraout_w10_01 == 0) && (extraout_w12_03 != 3 || !bVar2)) {
        return iVar5;
      }
      if ((uVar15 & 3) != 0) {
        uVar7 = 0;
        while (iVar13 != (&DAT_180222850)[uVar7]) {
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
          if (0x1b < uVar14) {
            return iVar5;
          }
        }
        if ((param_5 != 0) && (iVar16 != 3 || param_5 != 2)) {
          return iVar5;
        }
      }
      if (uVar12 == 0x80000 || (uVar15 & 0x400) != 0) {
        return 0;
      }
      if (uVar12 == 0x100000) {
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_1802229d0)[uVar7]) {
            return iVar6;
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
          if (iVar13 == (&DAT_180222a20)[uVar7]) goto LAB_180002714;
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
          if (iVar13 == (&DAT_1802229f0)[uVar7]) goto LAB_180002714;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 9);
      }
      bVar2 = false;
LAB_180002718:
      if (!bVar2) {
        return iVar6;
      }
      return 0;
    }
  }
  if (uVar14 != 0) {
    return iVar5;
  }
  iVar6 = func_0x000180103d68(param_8 & 0xffffffff);
  if (iVar6 != -1) {
    return 0;
  }
LAB_180002870:
  iVar6 = func_0x000180103fc0(param_8 & 0xffffffff);
  if (0 < iVar6) {
    return 0;
  }
  return iVar5;
LAB_180002714:
  bVar2 = true;
  goto LAB_180002718;
}

