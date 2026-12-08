/*
 * FUN_180107420 at 180107420
 * undefined FUN_180107420(void)
 * Address ranges: 180107420-180107ae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_180107420(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                 uint param_5,uint param_6,int param_7,ulonglong param_8,char param_9)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  undefined8 *puVar15;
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
  int iVar16;
  int extraout_w15_01;
  int extraout_w15_02;
  int extraout_w15_03;
  int iVar17;
  ulonglong extraout_x15;
  ulonglong extraout_x15_00;
  int iVar18;
  undefined1 auStack_20 [16];
  
  if (param_9 != '\0') {
    param_6 = param_6 & 0xffc07fff;
  }
  uVar13 = (ulonglong)param_6;
  uVar6 = FUN_180107260(param_1,param_3 & 0xffffffff);
  if ((uVar6 & 1) == 0) {
    return -0x7789f794;
  }
  if (6 < param_7 - 1U) {
    return -0x7789f794;
  }
  uVar12 = param_7 - 2U & 0xfffffffd;
  uVar11 = (uint)uVar13;
  if (uVar12 == 0) {
    uVar6 = uVar13 & 0xfffffdff;
LAB_1801074d8:
    bVar1 = uVar6 == 0;
  }
  else if ((param_7 - 3U & 0xfffffffd) == 0) {
    if ((uVar11 == 0x200 || uVar11 < 4) || (uVar11 == 0x600 || (uVar11 == 0x400 || uVar11 == 0x401))
       ) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    if ((param_7 == 6) || (param_7 == 7)) {
      uVar6 = uVar13 & 0xfffffc07;
      goto LAB_1801074d8;
    }
    if (param_7 != 1) {
      return -0x7789f794;
    }
    bVar1 = uVar11 < 4;
  }
  if (!bVar1) {
    return -0x7789f794;
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar5 = -0x7789f796;
  iVar4 = ((extraout_w10 ^ 1) & 0xff) * 2 + -0x7789f796;
  uVar6 = FUN_1801072b0(extraout_x15 & 0xffffffff);
  if ((uVar6 & 1) == 0) {
    return iVar4;
  }
  uVar3 = FUN_180106a50(extraout_x15_00 & 0xffffffff);
  uVar6 = FUN_180107360((&DAT_180246578)[(ulonglong)*(uint *)(extraout_x12 + 0x10) * 0x36],uVar3);
  uVar11 = (uint)uVar13;
  iVar14 = (int)param_8;
  if ((uVar6 & 1) == 0) {
    return iVar4;
  }
  if (uVar12 == 0) {
    if (param_5 == 3) {
LAB_180107aac:
      if (uVar11 != 0) {
        return iVar4;
      }
      iVar5 = FUN_180106d80(param_8 & 0xffffffff);
      if (iVar5 != -1) {
        return 0;
      }
LAB_180107ac0:
      iVar5 = FUN_180106fd8(param_8 & 0xffffffff);
      if (0 < iVar5) {
        return 0;
      }
      return iVar4;
    }
    uVar6 = FUN_180106a50(param_8 & 0xffffffff);
    uVar6 = uVar6 & 0xffffffff;
    lVar10 = FUN_180108460(extraout_x12_02,param_3 & 0xffffffff);
    iVar16 = (int)uVar6;
    iVar17 = extraout_w15_02;
    if ((iVar14 != 0x14) &&
       (cVar2 = FUN_180107360(*(undefined8 *)(lVar10 + 0x148),uVar6 & 0xffffffff),
       iVar17 = extraout_w15_03, cVar2 != '\0')) {
      iVar4 = 0;
    }
    if (iVar4 < 0) {
      return iVar4;
    }
    if ((uVar11 >> 10 & 1) != 0) {
      return 0x876086f;
    }
    if (iVar17 != 0x220000 && (uVar11 & 0x1d8000) == 0) {
      return iVar4;
    }
    if (iVar17 == 0x8000) {
      return iVar5;
    }
    if (iVar17 == 0x10000) {
      uVar6 = 0;
      do {
        if (iVar16 == (&DAT_180229a20)[uVar6]) goto LAB_180107974;
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
      } while (uVar12 < 0x11);
    }
    else {
      if (iVar17 != 0x40000) {
        if (iVar17 == 0x80000) {
          return iVar5;
        }
        if (iVar17 != 0x100000) {
          return iVar4;
        }
        uVar6 = 0;
        do {
          if (iVar16 == (&DAT_1802299d0)[uVar6]) goto LAB_18010796c;
          uVar12 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar12;
        } while (uVar12 < 8);
LAB_180107974:
        bVar1 = true;
        goto LAB_180107978;
      }
      uVar6 = 0;
      do {
        if (iVar16 == (&DAT_1802299f0)[uVar6]) goto LAB_180107974;
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
      } while (uVar12 < 9);
    }
  }
  else {
    if ((param_7 - 3U & 0xfffffffd) != 0) {
      if (param_7 == 6) {
        if (iVar14 != 100) {
          return iVar4;
        }
        if ((param_5 != 3 || uVar11 == 0) && ((param_5 != 1 || ((uVar11 >> 9 & 1) == 0)))) {
          iVar4 = 0;
        }
        if ((uVar13 & 0x3f8000) != 0) {
          return iVar5;
        }
        return iVar4;
      }
      if (param_7 == 7) {
        if (1 < iVar14 - 0x65U) {
          return iVar4;
        }
        if ((param_5 != 3 || uVar11 == 0) && ((param_5 != 1 || ((uVar11 >> 9 & 1) == 0)))) {
          iVar4 = 0;
        }
        if ((uVar13 & 0x3f8000) != 0) {
          return iVar5;
        }
        return iVar4;
      }
      if (param_7 != 1) {
        return iVar4;
      }
      if (param_5 == 3) {
        if (uVar11 != 0) {
          return iVar4;
        }
        iVar5 = FUN_180106d80(param_8 & 0xffffffff);
        if (0 < iVar5) {
          return 0;
        }
        goto LAB_180107ac0;
      }
      uVar6 = FUN_180106a50(param_8 & 0xffffffff);
      uVar6 = uVar6 & 0xffffffff;
      lVar7 = FUN_180108460(extraout_x12_00,param_3 & 0xffffffff);
      iVar17 = (int)uVar6;
      lVar10 = 0x130;
      if ((uVar13 & 2) != 0) {
        lVar10 = 0x140;
      }
      uVar8 = FUN_180107360(*(undefined8 *)(lVar7 + lVar10),uVar6 & 0xffffffff);
      uVar12 = (uint)uVar13;
      uVar6 = extraout_x11;
      iVar16 = extraout_w15;
      if ((uVar8 & 1) == 0) {
        if (param_5 == 2 && extraout_w10_00 == 0) {
          uVar8 = FUN_180107360(*(undefined8 *)(lVar7 + 0x138));
          uVar12 = (uint)uVar13;
          uVar6 = extraout_x11_00;
          iVar16 = extraout_w15_00;
          if ((uVar8 & 1) != 0) goto LAB_1801075b4;
        }
      }
      else {
LAB_1801075b4:
        uVar12 = (uint)uVar13;
        if ((uVar13 & 1) == 0) {
LAB_1801075e0:
          if ((iVar14 != 0x14 && iVar17 != 0) || (param_5 == 2 && uVar12 == 0)) {
            iVar4 = 0;
          }
        }
        else {
          uVar13 = 0;
          do {
            if (iVar17 == (&DAT_180229850)[uVar13]) goto LAB_1801075e0;
            uVar11 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar11;
          } while (uVar11 < 0x1c);
        }
      }
      iVar18 = iVar4;
      if (((uVar12 & 0x358000) == 0 && iVar16 != 0xa0000) ||
         (iVar18 = iVar5, iVar16 == 0x8000 || (iVar16 - 0x100000U & 0xffefffff) == 0))
      goto LAB_18010769c;
      if (iVar16 == 0x10000) {
        uVar13 = 0;
        do {
          if (iVar17 == (&DAT_180229a20)[uVar13]) goto LAB_180107688;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < 0x11);
      }
      else {
        iVar18 = iVar4;
        if (iVar16 != 0x40000) goto LAB_18010769c;
        uVar13 = 0;
        do {
          if (iVar17 == (&DAT_1802299f0)[uVar13]) goto LAB_180107688;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
        } while (uVar12 < 9);
      }
      bVar1 = false;
      goto LAB_18010768c;
    }
    if (param_5 == 3) goto LAB_180107aac;
    if ((iVar14 == 0x46) || ((iVar14 == 0x14 && (1 < param_5 - 1 || uVar11 != 0)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((uVar11 & 0x201) == 0x201) {
      return iVar4;
    }
    if ((uVar11 & 0x202) == 0x202 || !bVar1) {
      return iVar4;
    }
    uVar6 = FUN_180106a50(param_8 & 0xffffffff);
    iVar14 = (int)param_3;
    uVar6 = uVar6 & 0xffffffff;
    lVar10 = FUN_180108460(extraout_x12_01,param_3 & 0xffffffff);
    FUN_180107360(*(undefined8 *)(lVar10 + 0x138),uVar6 & 0xffffffff);
    iVar17 = (int)uVar6;
    uVar6 = FUN_180107360(*(undefined8 *)(extraout_x11_03 + 0x150),uVar6 & 0xffffffff);
    if (((uVar6 & 1) == 0) || ((uVar13 & 1) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if ((extraout_w10_01 != 0) || (param_7 == 3 && bVar1)) {
      if ((uVar13 & 3) != 0) {
        uVar6 = 0;
        do {
          if (iVar17 == (&DAT_180229850)[uVar6]) {
            if ((param_5 == 0) || (iVar14 == 3 && param_5 == 2)) {
              iVar4 = 0;
            }
            break;
          }
          uVar12 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar12;
        } while (uVar12 < 0x1c);
        goto LAB_1801078dc;
      }
      iVar4 = 0;
    }
    else {
LAB_1801078dc:
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    if (extraout_w15_01 == 0x80000 || (uVar13 & 0x400) != 0) {
      return iVar4;
    }
    if (extraout_w15_01 == 0x100000) {
      uVar6 = 0;
      do {
        if (iVar17 == (&DAT_1802299d0)[uVar6]) {
          return iVar5;
        }
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
      } while (uVar12 < 8);
      return iVar4;
    }
    if (extraout_w15_01 == 0x200000 || extraout_w15_01 == 0x8000) {
      return iVar4;
    }
    if (extraout_w15_01 == 0x10000) {
      uVar6 = 0;
      do {
        if (iVar17 == (&DAT_180229a20)[uVar6]) goto LAB_180107974;
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
      } while (uVar12 < 0x11);
    }
    else {
      if (extraout_w15_01 != 0x40000) {
        return iVar4;
      }
      uVar6 = 0;
      do {
        if (iVar17 == (&DAT_1802299f0)[uVar6]) goto LAB_180107974;
        uVar12 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar12;
      } while (uVar12 < 9);
    }
  }
LAB_18010796c:
  bVar1 = false;
LAB_180107978:
  if (!bVar1) {
    iVar4 = iVar5;
  }
  return iVar4;
LAB_180107688:
  bVar1 = true;
LAB_18010768c:
  iVar18 = iVar4;
  if (!bVar1) {
    iVar18 = iVar5;
  }
LAB_18010769c:
  if (*(int *)(lVar7 + 0x178) != 0 && *(int *)(lVar7 + 0x178) != 0x10de) {
    return iVar18;
  }
  if (iVar14 == 0x434f5441) {
    cVar2 = *(char *)(lVar7 + 0x175);
  }
  else {
    if (iVar14 != 0x41415353) {
      return iVar18;
    }
    if (*(char *)(lVar7 + 0x176) == '\0') {
      return iVar18;
    }
    puVar15 = &DAT_18024e860 + (uVar6 & 0xffffffff) * 0x4b;
    if ((&DAT_18024e870)[(uVar6 & 0xffffffff) * 0x4b] == 0) {
      uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
      iVar4 = (*extraout_x11_02)(uVar9,*(undefined4 *)((longlong)puVar15 + 0x1c));
      cVar2 = 1 < iVar4;
    }
    else {
      uVar9 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
      lVar10 = (*extraout_x11_01)(uVar9,auStack_20);
      cVar2 = *(char *)(lVar10 + 1);
    }
  }
  if (cVar2 != '\0') {
    return 0;
  }
  return iVar18;
}

