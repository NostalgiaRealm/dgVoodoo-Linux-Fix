/*
 * FUN_10003640 at 10003640
 * undefined FUN_10003640(void)
 * Address ranges: 10003640-10003a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

int FUN_10003640(int param_1,undefined8 param_2,int param_3,int param_4,uint param_5,uint param_6,
                int param_7,int param_8,byte param_9)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w11;
  int extraout_w11_00;
  
  uVar8 = FUN_10003450(param_1,param_3);
  if ((uVar8 & 1) == 0) {
    return -0x7789f794;
  }
  if (6 < param_7 - 1U) {
    return -0x7789f794;
  }
  uVar10 = param_7 - 2U & 0xfffffffd;
  if (uVar10 == 0) {
    uVar9 = param_6 & 0xfffffdff;
LAB_100036ec:
    bVar2 = uVar9 == 0;
  }
  else if ((param_7 - 3U & 0xfffffffd) == 0) {
    bVar2 = param_6 == 0x200 || param_6 < 4;
  }
  else {
    if ((param_7 == 6) || (param_7 == 7)) {
      uVar9 = param_6 & 0xfffffc07;
      goto LAB_100036ec;
    }
    if (param_7 != 1) {
      return -0x7789f794;
    }
    bVar2 = param_6 < 4;
  }
  if (!bVar2) {
    return -0x7789f794;
  }
  if (3 < param_5) {
    return -0x7789f794;
  }
  iVar1 = (uint)(param_9 ^ 1) * 2 + -0x7789f796;
  uVar9 = 0;
  while (param_4 != (&DAT_10149f10)[uVar9]) {
    uVar9 = uVar9 + 1;
    if (0x29 < uVar9) {
      return iVar1;
    }
  }
  uVar4 = FUN_10002ed0(param_4);
  uVar8 = FUN_100034e0((&PTR_DAT_101553a8)[*(int *)(param_1 + 8) * 0x4d],uVar4);
  if ((uVar8 & 1) == 0) {
    return iVar1;
  }
  if (uVar10 == 0) {
    if (param_5 != 3) {
      iVar7 = FUN_10004be0(param_1,param_3);
      if (param_8 == 0x14) {
        return iVar1;
      }
      uVar4 = FUN_10002ed0(param_8);
      cVar3 = FUN_100034e0(*(undefined4 *)(iVar7 + 0xe0),uVar4);
      if (cVar3 != '\0') {
        return 0;
      }
      return iVar1;
    }
  }
  else {
    if ((param_7 - 3U & 0xfffffffd) != 0) {
      if (param_7 == 6) {
        if (param_8 != 100) {
          return iVar1;
        }
LAB_1000386c:
        if (param_5 == 3 && param_6 != 0) {
          return iVar1;
        }
        if ((param_5 == 1) && ((param_6 >> 9 & 1) != 0)) {
          return iVar1;
        }
        return 0;
      }
      if (param_7 == 7) {
        if (1 < param_8 - 0x65U) {
          return iVar1;
        }
        goto LAB_1000386c;
      }
      if (param_7 != 1) {
        return iVar1;
      }
      if (param_5 != 3) {
        iVar5 = FUN_10002ed0(param_8);
        iVar6 = FUN_10004be0(param_1,param_3);
        iVar7 = 0xd4;
        if ((param_6 & 2) != 0) {
          iVar7 = 0xdc;
        }
        uVar8 = FUN_100034e0(*(undefined4 *)(iVar7 + iVar6),iVar5);
        if ((uVar8 & 1) == 0) {
          if (param_5 != 2 || extraout_w10 != 0) {
            return iVar1;
          }
          uVar8 = FUN_100034e0(*(undefined4 *)(extraout_w11 + 0xd8),iVar5);
          if ((uVar8 & 1) == 0) {
            return iVar1;
          }
        }
        if ((param_6 & 1) != 0) {
          uVar10 = 0;
          while (iVar5 != (&DAT_10149ed0)[uVar10]) {
            uVar10 = uVar10 + 1;
            if (0xd < uVar10) {
              return iVar1;
            }
          }
        }
        if (param_8 != 0x14 && iVar5 != 0) {
          return 0;
        }
        bVar2 = false;
        if (param_5 == 2) {
          bVar2 = param_6 == 0;
        }
        goto LAB_10003840;
      }
      if (param_6 != 0) {
        return iVar1;
      }
      iVar7 = FUN_100030c8(param_8);
      if (0 < iVar7) {
        return 0;
      }
      goto LAB_10003a14;
    }
    if (param_5 != 3) {
      if ((param_8 == 0x46) || ((param_8 == 0x14 && (1 < param_5 - 1 || param_6 != 0)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((param_6 & 0x201) == 0x201) {
        return iVar1;
      }
      if ((param_6 & 0x202) == 0x202 || !bVar2) {
        return iVar1;
      }
      iVar7 = FUN_10002ed0(param_8);
      iVar5 = FUN_10004be0(param_1,param_3);
      FUN_100034e0(*(undefined4 *)(iVar5 + 0xd8),iVar7);
      uVar8 = FUN_100034e0(*(undefined4 *)(extraout_w11_00 + 0xe4),iVar7);
      if (((uVar8 & 1) == 0) || ((param_6 & 1) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((extraout_w10_00 == 0) && (param_7 != 3 || !bVar2)) {
        return iVar1;
      }
      if ((param_6 & 3) == 0) {
        return 0;
      }
      uVar10 = 0;
      while (iVar7 != (&DAT_10149ed0)[uVar10]) {
        uVar10 = uVar10 + 1;
        if (0xd < uVar10) {
          return iVar1;
        }
      }
      if (param_5 == 0) {
        return 0;
      }
      bVar2 = param_3 == 3 && param_5 == 2;
LAB_10003840:
      if (bVar2) {
        return 0;
      }
      return iVar1;
    }
  }
  if (param_6 != 0) {
    return iVar1;
  }
  iVar7 = FUN_100030c8(param_8);
  if (iVar7 != -1) {
    return 0;
  }
LAB_10003a14:
  iVar7 = FUN_10003270(param_8);
  if (0 < iVar7) {
    return 0;
  }
  return iVar1;
}

