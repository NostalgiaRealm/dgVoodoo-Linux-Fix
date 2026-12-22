/*
 * FUN_10058728 at 10058728
 * undefined FUN_10058728(void)
 * Address ranges: 10058728-10058993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058728(int param_1,int param_2,undefined4 param_3,ushort param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  undefined2 uVar6;
  int iVar7;
  undefined8 extraout_x1;
  ulonglong extraout_x14;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 0) {
LAB_10058924:
    *(undefined8 *)(param_2 + 0x154) = 0x400100000002;
    *(undefined8 *)(param_2 + 0x164) = 0x100000001;
    *(undefined8 *)(param_2 + 0x15c) = 0x100000001;
    uVar6 = 0;
    goto LAB_10058940;
  }
  if (iVar4 == 1) {
    bVar5 = (param_4 & 0xff0) == 0x100;
LAB_1005878c:
    if (bVar5) goto LAB_10058924;
  }
  else {
    if (iVar4 == 4) {
      bVar5 = (param_4 & 0xdf0) == 0;
      goto LAB_1005878c;
    }
    if (iVar4 == 7) {
      return;
    }
  }
  uVar6 = FUN_10055cc8(param_2,param_4,0,0,0,8,0);
  if ((param_4 & 0xf0) != 0) {
    FUN_10057ba0(0x3c23d70a,param_2,param_3,param_4,0xff,uVar6,uVar6,8,0);
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 1) {
    uVar8 = 0x1d;
LAB_10058864:
    bVar5 = true;
  }
  else {
    if (iVar4 == 2) {
      uVar8 = 0x39;
      goto LAB_10058864;
    }
    if (iVar4 == 3) {
      uVar8 = 0x31;
    }
    else {
      if (iVar4 != 4) {
        if (iVar4 == 5) {
          uVar8 = 0x18;
        }
        else {
          if (iVar4 != 6) {
            uVar8 = 0;
            goto LAB_10058850;
          }
          uVar8 = 0x31;
        }
        goto LAB_10058864;
      }
      uVar8 = 0x1d;
    }
LAB_10058850:
    bVar5 = false;
  }
  FUN_10055630(param_2,uVar6,8);
  FUN_10055738(param_2,0,extraout_x14 & 0xffffffff,0xff,0,0);
  iVar7 = FUN_100766f0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x40),0xb4,0xff,0,0);
  piVar1 = (int *)(param_2 + 0x154);
  iVar4 = *piVar1;
  piVar2 = (int *)(param_2 + 0x174);
  *piVar2 = iVar7;
  piVar3 = piVar2;
  if (bVar5) {
    piVar3 = piVar1;
    piVar1 = piVar2;
  }
  FUN_10077ab0(param_3,(iVar4 + *(int *)(param_2 + 0x134) + iVar7) * 0x1000000 + 0x1000000U &
                       0x7f000000 | uVar8,(int *)(param_2 + 0x134),piVar3,piVar1,0);
  FUN_10055c38(param_2,extraout_x1,uVar6,3);
LAB_10058940:
  FUN_10077ab0(param_3,*(int *)(param_2 + 0x154) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,
               (int *)(param_2 + 0x154),0,0,0);
  FUN_10055dc8(param_2,uVar6);
  return;
}

