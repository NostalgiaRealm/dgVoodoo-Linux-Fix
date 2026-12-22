/*
 * FUN_10003b60 at 10003b60
 * undefined FUN_10003b60(void)
 * Address ranges: 10003b60-1000430f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10003b60(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint param_6,
                int param_7,int param_8,byte param_9)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  
  if (param_9 != 0) {
    param_6 = param_6 & 0xffc07fff;
  }
  local_60 = param_3;
  local_5c = param_1;
  local_58 = param_7;
  local_50 = param_2;
  uVar11 = FUN_10003870(param_1,param_3);
  if ((uVar11 & 1) == 0) {
    return -0x7789f794;
  }
  if (6 < param_7 - 1U) {
    return -0x7789f794;
  }
  local_54 = param_7 - 2U & 0xfffffffd;
  if (local_54 == 0) {
    uVar14 = param_6 & 0xfffffdff;
LAB_10003c40:
    bVar3 = uVar14 == 0;
  }
  else if ((param_7 - 3U & 0xfffffffd) == 0) {
    if ((param_6 == 0x200 || param_6 < 4) ||
       (bVar3 = false, param_6 == 0x600 || param_6 - 0x400 < 2)) {
      bVar3 = true;
    }
  }
  else {
    if ((param_7 == 6) || (param_7 == 7)) {
      uVar14 = param_6 & 0xfffffc07;
      goto LAB_10003c40;
    }
    if (param_7 != 1) {
      return -0x7789f794;
    }
    bVar3 = param_6 < 4;
  }
  if (!bVar3) {
    return -0x7789f794;
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar9 = -0x7789f796;
  iVar8 = (param_9 ^ 1) * 2 + -0x7789f796;
  uVar11 = FUN_100038d0(param_4);
  if ((uVar11 & 1) == 0) {
    return iVar8;
  }
  uVar5 = FUN_10003050(param_4);
  iVar10 = local_5c;
  uVar11 = FUN_10003a00((&PTR_DAT_10192454)[*(int *)(local_5c + 8) * 100],uVar5);
  if ((uVar11 & 1) == 0) {
    return iVar8;
  }
  uVar14 = param_6 & 0x3f8000;
  if (local_54 == 0) {
    if (param_5 == 3) {
LAB_100042c4:
      if (param_6 != 0) {
        return iVar8;
      }
      iVar9 = FUN_10003380(param_8);
      if (iVar9 != -1) {
        return 0;
      }
LAB_100042d8:
      iVar9 = FUN_100035e0(param_8);
      if (0 < iVar9) {
        return 0;
      }
      return iVar8;
    }
    iVar6 = FUN_10003050(param_8);
    iVar10 = FUN_10005690(iVar10,local_60);
    if ((param_8 != 0x14) &&
       (cVar4 = FUN_10003a00(*(undefined4 *)(iVar10 + 0x13c),iVar6), cVar4 != '\0')) {
      iVar8 = 0;
    }
    if (iVar8 < 0) {
      return iVar8;
    }
    if ((param_6 >> 10 & 1) != 0) {
      return 0x876086f;
    }
    if (uVar14 != 0x220000 && (param_6 & 0x1d8000) == 0) {
      return iVar8;
    }
    if (uVar14 == 0x8000) {
      return -0x7789f796;
    }
    if (uVar14 == 0x10000) {
      uVar14 = 0;
      do {
        if (iVar6 == (&DAT_101857e0)[uVar14]) goto LAB_10004160;
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x11);
    }
    else {
      if (uVar14 != 0x40000) {
        if (uVar14 == 0x80000) {
          return -0x7789f796;
        }
        if (uVar14 != 0x100000) {
          return iVar8;
        }
        uVar14 = 0;
        do {
          if (iVar6 == (&DAT_10185790)[uVar14]) goto LAB_10004158;
          uVar14 = uVar14 + 1;
        } while (uVar14 < 8);
LAB_10004160:
        bVar3 = true;
        goto LAB_10004164;
      }
      uVar14 = 0;
      do {
        if (iVar6 == (&DAT_101857b0)[uVar14]) goto LAB_10004160;
        uVar14 = uVar14 + 1;
      } while (uVar14 < 9);
    }
  }
  else {
    if ((local_58 - 3U & 0xfffffffd) != 0) {
      if (local_58 == 6) {
        if (param_8 != 100) {
          return iVar8;
        }
        if ((param_5 != 3 || param_6 == 0) && ((param_5 != 1 || ((param_6 >> 9 & 1) == 0)))) {
          iVar8 = 0;
        }
        if (uVar14 != 0) {
          return -0x7789f796;
        }
        return iVar8;
      }
      if (local_58 == 7) {
        if (1 < param_8 - 0x65U) {
          return iVar8;
        }
        if ((param_5 != 3 || param_6 == 0) && ((param_5 != 1 || ((param_6 >> 9 & 1) == 0)))) {
          iVar8 = 0;
        }
        if (uVar14 != 0) {
          return -0x7789f796;
        }
        return iVar8;
      }
      if (local_58 != 1) {
        return iVar8;
      }
      if (param_5 == 3) {
        if (param_6 != 0) {
          return iVar8;
        }
        iVar9 = FUN_10003380(param_8);
        if (0 < iVar9) {
          return 0;
        }
        goto LAB_100042d8;
      }
      iVar6 = FUN_10003050(param_8);
      iVar7 = FUN_10005690(iVar10,local_60);
      local_54 = param_6 & 2;
      iVar10 = 0x130;
      if (local_54 != 0) {
        iVar10 = 0x138;
      }
      uVar11 = FUN_10003a00(*(undefined4 *)(iVar10 + iVar7),iVar6);
      if (((uVar11 & 1) != 0) ||
         ((param_5 == 2 && local_54 == 0 &&
          (uVar11 = FUN_10003a00(*(undefined4 *)(iVar7 + 0x134),iVar6), (uVar11 & 1) != 0)))) {
        if ((param_6 & 1) == 0) {
LAB_10003d74:
          if ((param_8 != 0x14 && iVar6 != 0) || (param_5 == 2 && param_6 == 0)) {
            iVar8 = 0;
          }
        }
        else {
          uVar13 = 0;
          do {
            if (iVar6 == (&DAT_10185610)[uVar13]) goto LAB_10003d74;
            uVar13 = uVar13 + 1;
          } while (uVar13 < 0x1c);
        }
      }
      iVar10 = iVar8;
      if (((param_6 & 0x358000) != 0 || uVar14 == 0xa0000) &&
         (iVar10 = iVar9, uVar14 != 0x8000 && (uVar14 - 0x100000 & 0xffefffff) != 0)) {
        if (uVar14 == 0x10000) {
          uVar14 = 0;
          do {
            if (iVar6 == (&DAT_101857e0)[uVar14]) goto LAB_10003e24;
            uVar14 = uVar14 + 1;
          } while (uVar14 < 0x11);
        }
        else {
          iVar10 = iVar8;
          if (uVar14 != 0x40000) goto LAB_10003e38;
          uVar14 = 0;
          do {
            if (iVar6 == (&DAT_101857b0)[uVar14]) goto LAB_10003e24;
            uVar14 = uVar14 + 1;
          } while (uVar14 < 9);
        }
        bVar3 = false;
        goto LAB_10003e28;
      }
      goto LAB_10003e38;
    }
    if (param_5 == 3) goto LAB_100042c4;
    if ((param_8 == 0x46) || ((param_8 == 0x14 && (1 < param_5 - 1 || param_6 != 0)))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((param_6 & 0x201) == 0x201) {
      return iVar8;
    }
    if ((param_6 & 0x202) == 0x202 || !bVar3) {
      return iVar8;
    }
    iVar10 = FUN_10003050(param_8);
    local_50 = FUN_10005690(local_5c,local_60);
    uVar11 = FUN_10003a00(*(undefined4 *)(local_50 + 0x134),iVar10);
    if (((uVar11 & 1) == 0) || ((param_6 >> 1 & 1) != 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    uVar11 = FUN_10003a00(*(undefined4 *)(local_50 + 0x140),iVar10);
    if (((uVar11 & 1) == 0) || ((param_6 & 1) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar3) || (local_58 == 3 && bVar2)) {
      if ((param_6 & 3) != 0) {
        uVar13 = 0;
        do {
          if (iVar10 == (&DAT_10185610)[uVar13]) {
            if ((param_5 == 0) || (local_60 == 3 && param_5 == 2)) {
              iVar8 = 0;
            }
            break;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < 0x1c);
        goto LAB_100040c0;
      }
      iVar8 = 0;
    }
    else {
LAB_100040c0:
      if (iVar8 < 0) {
        return iVar8;
      }
    }
    if (uVar14 == 0x80000 || (param_6 & 0x400) != 0) {
      return iVar8;
    }
    if (uVar14 == 0x100000) {
      uVar14 = 0;
      do {
        if (iVar10 == (&DAT_10185790)[uVar14]) {
          return -0x7789f796;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 8);
      return iVar8;
    }
    if (uVar14 == 0x200000 || uVar14 == 0x8000) {
      return iVar8;
    }
    if (uVar14 == 0x10000) {
      uVar14 = 0;
      do {
        if (iVar10 == (&DAT_101857e0)[uVar14]) goto LAB_10004160;
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x11);
    }
    else {
      if (uVar14 != 0x40000) {
        return iVar8;
      }
      uVar14 = 0;
      do {
        if (iVar10 == (&DAT_101857b0)[uVar14]) goto LAB_10004160;
        uVar14 = uVar14 + 1;
      } while (uVar14 < 9);
    }
  }
LAB_10004158:
  bVar3 = false;
LAB_10004164:
  if (!bVar3) {
    iVar8 = iVar9;
  }
  return iVar8;
LAB_10003e24:
  bVar3 = true;
LAB_10003e28:
  iVar10 = iVar8;
  if (!bVar3) {
    iVar10 = iVar9;
  }
LAB_10003e38:
  if (*(int *)(iVar7 + 0x160) != 0 && *(int *)(iVar7 + 0x160) != 0x10de) {
    return iVar10;
  }
  if (param_8 == 0x434f5441) {
    pcVar1 = (char *)(iVar7 + 0x15d);
  }
  else {
    if (param_8 != 0x41415353) {
      return iVar10;
    }
    if (*(char *)(iVar7 + 0x15e) == '\0') {
      return iVar10;
    }
    puVar12 = &DAT_10196380 + local_50 * 0x8c;
    if ((&DAT_10196388)[local_50 * 0x8c] == 0) {
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar8 = (*extraout_w11_00)(uVar5,puVar12[4]);
      cVar4 = 1 < iVar8;
      goto LAB_10003e64;
    }
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar8 = (*extraout_w11)(uVar5,&local_60);
    pcVar1 = (char *)(iVar8 + 1);
  }
  cVar4 = *pcVar1;
LAB_10003e64:
  if (cVar4 != '\0') {
    return 0;
  }
  return iVar10;
}

