/*
 * FUN_10007f20 at 10007f20
 * undefined FUN_10007f20(void)
 * Address ranges: 10007f20-1000826f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10007f20(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5,
                int param_6,uint param_7,undefined4 *param_8,uint *param_9,undefined4 param_10,
                undefined4 *param_11)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  int extraout_w10;
  int extraout_w11;
  int extraout_w11_00;
  int iVar10;
  
  iVar1 = -0x7789f794;
  if (param_8 == (undefined4 *)0x0) {
    return -0x7789f794;
  }
  *param_8 = 0;
  iVar7 = *(int *)(param_1 + 0xb04);
  iVar6 = *(int *)(param_1 + 0xacc);
  uVar9 = FUN_10003450(iVar6,iVar7);
  iVar5 = iVar1;
  iVar10 = iVar1;
  if ((((uVar9 & 1) != 0) && (param_5 < 4 || param_5 == 0x200)) && (param_7 < 4)) {
    uVar8 = 0;
    do {
      if (*(int *)(extraout_w11 + 0xb1c) == (&DAT_10149f10)[uVar8]) {
        uVar4 = FUN_10002ed0(*(int *)(extraout_w11 + 0xb1c));
        uVar9 = FUN_100034e0((&PTR_DAT_101553a8)[*(int *)(iVar6 + 8) * 0x4d],uVar4);
        if ((uVar9 & 1) != 0) {
          if (param_7 == 3) {
            if ((param_5 != 0) ||
               ((iVar7 = FUN_100030c8(param_6), iVar7 == -1 &&
                (iVar7 = FUN_10003270(param_6), iVar7 < 1)))) goto LAB_10008170;
            goto LAB_1000816c;
          }
          if ((param_6 == 0x46) || ((param_6 == 0x14 && (1 < param_7 - 1 || param_5 != 0)))) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (((param_5 & 0x201) == 0x201) || ((param_5 & 0x202) == 0x202 || !bVar2))
          goto LAB_10008170;
          iVar5 = FUN_10002ed0(param_6);
          iVar6 = FUN_10004be0(iVar6,iVar7);
          FUN_100034e0(*(undefined4 *)(iVar6 + 0xd8),iVar5);
          uVar9 = FUN_100034e0(*(undefined4 *)(extraout_w11_00 + 0xe4),iVar5);
          if (((uVar9 & 1) == 0) || ((param_5 & 1) != 0)) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if ((extraout_w10 == 0) && (!bVar2)) goto LAB_10008170;
          if ((param_5 & 3) == 0) goto LAB_1000816c;
          uVar8 = 0;
          goto LAB_10008114;
        }
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x2a);
  }
  goto LAB_10007fe0;
  while (uVar8 = uVar8 + 1, uVar8 < 0xe) {
LAB_10008114:
    if (iVar5 == (&DAT_10149ed0)[uVar8]) {
      if ((param_7 == 0) || (iVar7 == 3 && param_7 == 2)) {
LAB_1000816c:
        iVar10 = 0;
      }
      break;
    }
  }
LAB_10008170:
  iVar5 = iVar10;
  if (iVar10 < 0) goto LAB_10007fe0;
  iVar6 = FUN_100371c0(param_2,param_3,1);
  iVar7 = *param_4;
  if (iVar7 == 0) {
    *param_4 = iVar6;
    iVar7 = iVar6;
  }
  cVar3 = FUN_1000b800(param_1,param_2,param_3,iVar7,iVar6,param_6);
  iVar7 = 0;
  iVar5 = iVar1;
  if (cVar3 == '\0') goto LAB_10007fe0;
  *param_9 = 0;
  if (param_7 == 0) {
    if (*(int *)(param_1 + 0xb04) == 1) {
      uVar8 = FUN_1001e880(param_2,param_3,*param_4,1,param_6);
      *param_9 = uVar8;
      if ((ulonglong)(&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] < (ulonglong)uVar8) {
        iVar7 = -0x7789fe84;
      }
    }
LAB_10008244:
    uVar4 = FUN_10002ed0(param_6);
  }
  else {
    if (param_7 != 3) goto LAB_10008244;
    uVar4 = 0x1c;
  }
  *param_11 = uVar4;
  iVar5 = iVar7;
LAB_10007fe0:
  if (-1 < iVar5) {
    iVar5 = iVar10;
  }
  return iVar5;
}

