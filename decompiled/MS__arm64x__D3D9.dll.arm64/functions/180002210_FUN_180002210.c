/*
 * FUN_180002210 at 180002210
 * undefined FUN_180002210(void)
 * Address ranges: 180002210-1800028ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_180002210(undefined8 param_1,undefined8 param_2,ulonglong param_3,ulonglong param_4,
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
  int extraout_w14;
  int iVar17;
  undefined1 auStack_20 [16];
  
  if (param_9 != '\0') {
    param_6 = param_6 & 0xffc07fff;
  }
  uVar15 = (ulonglong)param_6;
  uVar7 = FUN_180002138(param_1,param_3 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return -0x7789f794;
  }
  if (6 < extraout_w12 - 1U) {
    return -0x7789f794;
  }
  uVar14 = (uint)uVar15;
  if ((extraout_w12 - 2U & 0xfffffffd) == 0) {
    uVar7 = uVar15 & 0xfffffdff;
LAB_1800022c8:
    bVar2 = uVar7 == 0;
  }
  else if ((extraout_w12 - 3U & 0xfffffffd) == 0) {
    if ((uVar14 == 0x200 || uVar14 < 4) || (uVar14 == 0x600 || (uVar14 == 0x400 || uVar14 == 0x401))
       ) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
  }
  else {
    if ((extraout_w12 == 6) || (extraout_w12 == 7)) {
      uVar7 = uVar15 & 0xfffffc07;
      goto LAB_1800022c8;
    }
    if (extraout_w12 != 1) {
      return -0x7789f794;
    }
    bVar2 = uVar14 < 4;
  }
  if (!bVar2) {
    return -0x7789f794;
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar6 = -0x7789f796;
  iVar5 = ((extraout_w10 ^ 1) & 0xff) * 2 + -0x7789f796;
  uVar7 = func_0x0001801072b0(param_4 & 0xffffffff);
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar4 = func_0x000180106a50(param_4 & 0xffffffff);
  uVar7 = func_0x000180107360((&DAT_180248e88)[(ulonglong)*(uint *)(extraout_x13 + 0x10) * 0x36],
                              uVar4);
  uVar14 = (uint)uVar15;
  iVar16 = (int)param_8;
  if ((uVar7 & 1) == 0) {
    return iVar5;
  }
  uVar12 = uVar14 & 0x3f8000;
  if (extraout_w14 == 0) {
    if (param_5 == 3) {
LAB_180002874:
      if (uVar14 != 0) {
        return iVar5;
      }
      iVar6 = func_0x000180106d80(param_8 & 0xffffffff);
      if (iVar6 != -1) {
        return 0;
      }
LAB_180002888:
      iVar6 = func_0x000180106fd8(param_8 & 0xffffffff);
      if (0 < iVar6) {
        return 0;
      }
      return iVar5;
    }
    uVar7 = func_0x000180106a50(param_8 & 0xffffffff);
    uVar7 = uVar7 & 0xffffffff;
    lVar11 = FUN_180003238(extraout_x13_02,param_3 & 0xffffffff);
    iVar13 = (int)uVar7;
    if ((iVar16 != 0x14) &&
       (cVar3 = func_0x000180107360(*(undefined8 *)(lVar11 + 0x148),uVar7 & 0xffffffff),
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
        if (iVar13 == (&DAT_180229a20)[uVar7]) goto LAB_18000273c;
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
          if (iVar13 == (&DAT_1802299d0)[uVar7]) goto LAB_180002734;
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 8);
LAB_18000273c:
        bVar2 = true;
        goto LAB_180002740;
      }
      uVar7 = 0;
      do {
        if (iVar13 == (&DAT_1802299f0)[uVar7]) goto LAB_18000273c;
        uVar14 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar14;
      } while (uVar14 < 9);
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
      if (param_5 == 3) {
        if (uVar14 != 0) {
          return iVar5;
        }
        iVar6 = func_0x000180106d80(param_8 & 0xffffffff);
        if (0 < iVar6) {
          return 0;
        }
        goto LAB_180002888;
      }
      func_0x000180106a50(param_8 & 0xffffffff);
      lVar8 = FUN_180003238(extraout_x13_00,param_3 & 0xffffffff);
      lVar11 = 0x130;
      if ((uVar15 & 2) != 0) {
        lVar11 = 0x140;
      }
      uVar9 = func_0x000180107360(*(undefined8 *)(lVar8 + lVar11),extraout_x12 & 0xffffffff);
      uVar14 = (uint)uVar15;
      uVar7 = extraout_x11;
      iVar13 = extraout_w12_01;
      if ((uVar9 & 1) == 0) {
        if (param_5 == 2 && extraout_w10_00 == 0) {
          uVar9 = func_0x000180107360(*(undefined8 *)(lVar8 + 0x138));
          uVar14 = (uint)uVar15;
          uVar7 = extraout_x11_00;
          iVar13 = extraout_w12_02;
          if ((uVar9 & 1) != 0) goto LAB_1800023a4;
        }
      }
      else {
LAB_1800023a4:
        uVar14 = (uint)uVar15;
        if ((uVar15 & 1) == 0) {
LAB_1800023d0:
          if ((iVar16 != 0x14 && iVar13 != 0) || (param_5 == 2 && uVar14 == 0)) {
            iVar5 = 0;
          }
        }
        else {
          uVar15 = 0;
          do {
            if (iVar13 == (&DAT_180229850)[uVar15]) goto LAB_1800023d0;
            uVar1 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar1;
          } while (uVar1 < 0x1c);
        }
      }
      iVar17 = iVar5;
      if (((uVar14 & 0x358000) == 0 && uVar12 != 0xa0000) ||
         (iVar17 = iVar6, uVar12 == 0x8000 || (uVar12 - 0x100000 & 0xffefffff) == 0))
      goto LAB_18000248c;
      if (uVar12 == 0x10000) {
        uVar15 = 0;
        do {
          if (iVar13 == (&DAT_180229a20)[uVar15]) goto LAB_180002478;
          uVar14 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar14;
        } while (uVar14 < 0x11);
      }
      else {
        iVar17 = iVar5;
        if (uVar12 != 0x40000) goto LAB_18000248c;
        uVar15 = 0;
        do {
          if (iVar13 == (&DAT_1802299f0)[uVar15]) goto LAB_180002478;
          uVar14 = (int)uVar15 + 1;
          uVar15 = (ulonglong)uVar14;
        } while (uVar14 < 9);
      }
      bVar2 = false;
      goto LAB_18000247c;
    }
    if (param_5 == 3) goto LAB_180002874;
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
    uVar7 = func_0x000180106a50(param_8 & 0xffffffff);
    iVar16 = (int)param_3;
    uVar7 = uVar7 & 0xffffffff;
    lVar11 = FUN_180003238(extraout_x13_01,param_3 & 0xffffffff);
    func_0x000180107360(*(undefined8 *)(lVar11 + 0x138),uVar7 & 0xffffffff);
    iVar13 = (int)uVar7;
    uVar7 = func_0x000180107360(*(undefined8 *)(extraout_x11_01 + 0x150),uVar7 & 0xffffffff);
    if (((uVar7 & 1) == 0) || ((uVar15 & 1) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((extraout_w10_01 != 0) || (extraout_w12_03 == 3 && bVar2)) {
      if ((uVar15 & 3) != 0) {
        uVar7 = 0;
        do {
          if (iVar13 == (&DAT_180229850)[uVar7]) {
            if ((param_5 == 0) || (iVar16 == 3 && param_5 == 2)) {
              iVar5 = 0;
            }
            break;
          }
          uVar14 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar14;
        } while (uVar14 < 0x1c);
        goto LAB_1800026a4;
      }
      iVar5 = 0;
    }
    else {
LAB_1800026a4:
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    if (uVar12 == 0x80000 || (uVar15 & 0x400) != 0) {
      return iVar5;
    }
    if (uVar12 == 0x100000) {
      uVar7 = 0;
      do {
        if (iVar13 == (&DAT_1802299d0)[uVar7]) {
          return iVar6;
        }
        uVar14 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar14;
      } while (uVar14 < 8);
      return iVar5;
    }
    if (uVar12 == 0x200000 || uVar12 == 0x8000) {
      return iVar5;
    }
    if (uVar12 == 0x10000) {
      uVar7 = 0;
      do {
        if (iVar13 == (&DAT_180229a20)[uVar7]) goto LAB_18000273c;
        uVar14 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar14;
      } while (uVar14 < 0x11);
    }
    else {
      if (uVar12 != 0x40000) {
        return iVar5;
      }
      uVar7 = 0;
      do {
        if (iVar13 == (&DAT_1802299f0)[uVar7]) goto LAB_18000273c;
        uVar14 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar14;
      } while (uVar14 < 9);
    }
  }
LAB_180002734:
  bVar2 = false;
LAB_180002740:
  if (!bVar2) {
    iVar5 = iVar6;
  }
  return iVar5;
LAB_180002478:
  bVar2 = true;
LAB_18000247c:
  iVar17 = iVar5;
  if (!bVar2) {
    iVar17 = iVar6;
  }
LAB_18000248c:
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
    plVar10 = (longlong *)(&DAT_180253880)[(uVar7 & 0xffffffff) * 0x4b];
    if (plVar10 == (longlong *)0x0) {
      iVar5 = (**(code **)(*DAT_18024de78 + 0x50))
                        (DAT_18024de78,(&DAT_18025388c)[(uVar7 & 0xffffffff) * 0x96]);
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

