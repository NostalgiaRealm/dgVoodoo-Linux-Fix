/*
 * FUN_100575e8 at 100575e8
 * undefined FUN_100575e8(void)
 * Address ranges: 100575e8-10057853
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100575e8(int param_1,int param_2,undefined4 param_3,ushort param_4)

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
LAB_100577e4:
    *(undefined8 *)(param_2 + 0x154) = 0x400100000002;
    *(undefined8 *)(param_2 + 0x164) = 0x100000001;
    *(undefined8 *)(param_2 + 0x15c) = 0x100000001;
    uVar6 = 0;
    goto LAB_10057800;
  }
  if (iVar4 == 1) {
    bVar5 = (param_4 & 0xff0) == 0x100;
LAB_1005764c:
    if (bVar5) goto LAB_100577e4;
  }
  else {
    if (iVar4 == 4) {
      bVar5 = (param_4 & 0xdf0) == 0;
      goto LAB_1005764c;
    }
    if (iVar4 == 7) {
      return;
    }
  }
  uVar6 = FUN_10054b88(param_2,param_4,0,0,0,8,0);
  if ((param_4 & 0xf0) != 0) {
    FUN_10056a60(0x3c23d70a,param_2,param_3,param_4,0xff,uVar6,uVar6,8,0);
  }
  iVar4 = *(int *)(param_1 + 0x78);
  if (iVar4 == 1) {
    uVar8 = 0x1d;
LAB_10057724:
    bVar5 = true;
  }
  else {
    if (iVar4 == 2) {
      uVar8 = 0x39;
      goto LAB_10057724;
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
            goto LAB_10057710;
          }
          uVar8 = 0x31;
        }
        goto LAB_10057724;
      }
      uVar8 = 0x1d;
    }
LAB_10057710:
    bVar5 = false;
  }
  FUN_100544f0(param_2,uVar6,8);
  FUN_100545f8(param_2,0,extraout_x14 & 0xffffffff,0xff,0,0);
  iVar7 = FUN_100755b0(param_2,param_2 + 0x178,*(undefined4 *)(param_2 + 0x40),0xb4,0xff,0,0);
  piVar1 = (int *)(param_2 + 0x154);
  iVar4 = *piVar1;
  piVar2 = (int *)(param_2 + 0x174);
  *piVar2 = iVar7;
  piVar3 = piVar2;
  if (bVar5) {
    piVar3 = piVar1;
    piVar1 = piVar2;
  }
  FUN_10076970(param_3,(iVar4 + *(int *)(param_2 + 0x134) + iVar7) * 0x1000000 + 0x1000000U &
                       0x7f000000 | uVar8,(int *)(param_2 + 0x134),piVar3,piVar1,0);
  FUN_10054af8(param_2,extraout_x1,uVar6,3);
LAB_10057800:
  FUN_10076970(param_3,*(int *)(param_2 + 0x154) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,
               (int *)(param_2 + 0x154),0,0,0);
  FUN_10054c88(param_2,uVar6);
  return;
}

