/*
 * FUN_10008530 at 10008530
 * undefined FUN_10008530(void)
 * Address ranges: 10008530-1000884b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10008530(int param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,uint param_6,
                undefined4 *param_7,uint *param_8,undefined4 *param_9)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  int extraout_w11;
  int iVar9;
  
  iVar9 = -0x7789f794;
  if (param_7 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_7 = 0;
  iVar6 = *(int *)(param_1 + 0xb04);
  iVar5 = *(int *)(param_1 + 0xacc);
  uVar8 = FUN_10003450(iVar5,iVar6);
  if ((uVar8 & 1) == 0) {
    return -0x7789f794;
  }
  if (3 < param_4 && param_4 != 0x200) {
    return -0x7789f794;
  }
  if (3 < param_6) {
    return -0x7789f794;
  }
  uVar7 = 0;
  while (*(int *)(extraout_w11 + 0xb1c) != (&DAT_10149f10)[uVar7]) {
    uVar7 = uVar7 + 1;
    if (0x29 < uVar7) {
      return -0x7789f794;
    }
  }
  uVar3 = FUN_10002ed0(*(int *)(extraout_w11 + 0xb1c));
  uVar8 = FUN_100034e0((&PTR_DAT_101553a8)[*(int *)(iVar5 + 8) * 0x4d],uVar3);
  if ((uVar8 & 1) == 0) {
    return -0x7789f794;
  }
  if (param_6 == 3) {
    if ((param_4 != 0) ||
       ((iVar6 = FUN_100030c8(param_5), iVar6 == -1 && (iVar6 = FUN_10003270(param_5), iVar6 < 1))))
    goto LAB_100086fc;
    iVar9 = 0;
  }
  else {
    if ((param_5 == 0x46) || ((param_5 == 0x14 && (1 < param_6 - 1 || param_4 != 0)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (((param_4 & 0x201) != 0x201) && ((param_4 & 0x202) != 0x202 && bVar1)) {
      iVar4 = FUN_10002ed0(param_5);
      iVar5 = FUN_10004be0(iVar5,iVar6);
      uVar8 = FUN_100034e0(*(undefined4 *)(iVar5 + 0xd8),iVar4);
      if ((uVar8 & 1) != 0) {
        if ((param_4 >> 1 & 1) != 0) {
          return -0x7789f794;
        }
        if ((param_4 & 3) != 0) {
          uVar7 = 0;
          while (iVar4 != (&DAT_10149ed0)[uVar7]) {
            uVar7 = uVar7 + 1;
            if (0xd < uVar7) {
              return -0x7789f794;
            }
          }
          if ((param_6 != 0) && (iVar6 != 3 || param_6 != 2)) goto LAB_100086fc;
        }
        iVar9 = 0;
      }
    }
LAB_100086fc:
    if (iVar9 < 0) {
      return iVar9;
    }
  }
  iVar5 = FUN_100371c0(param_2,param_2,1);
  iVar6 = *param_3;
  if (iVar6 == 0) {
    *param_3 = iVar5;
    iVar6 = iVar5;
  }
  cVar2 = FUN_1000b800(param_1,param_2,param_2,iVar6,iVar5,param_5);
  iVar6 = 0;
  if (cVar2 == '\0') {
    return -0x7789f794;
  }
  *param_8 = 0;
  if (param_6 == 0) {
    if (*(int *)(param_1 + 0xb04) == 1) {
      uVar7 = FUN_1001e880(param_2,param_2,*param_3,6,param_5);
      *param_8 = uVar7;
      if ((ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] < (ulonglong)uVar7) {
        iVar6 = -0x7789fe84;
      }
    }
  }
  else if (param_6 == 3) {
    uVar3 = 0x1c;
    goto LAB_10008810;
  }
  uVar3 = FUN_10002ed0(param_5);
LAB_10008810:
  *param_9 = uVar3;
  if (iVar6 < 0) {
    return iVar6;
  }
  return iVar9;
}

