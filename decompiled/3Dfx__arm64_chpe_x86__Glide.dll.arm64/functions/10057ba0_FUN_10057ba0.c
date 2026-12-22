/*
 * FUN_10057ba0 at 10057ba0
 * undefined FUN_10057ba0(void)
 * Address ranges: 10057ba0-10057f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057ba0(float param_1,int param_2,undefined4 param_3,ushort param_4,char param_5,
                 undefined2 param_6,undefined2 param_7,undefined1 param_8,uint param_9)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong extraout_x14;
  ulonglong extraout_x14_00;
  ulonglong extraout_x14_01;
  ulonglong extraout_x14_02;
  
  uVar1 = ~(param_4 >> 0xd) & 1 | (ushort)((param_4 & 0xf00) == 0x100) << 1;
  if (uVar1 == 1) {
    FUN_10055630(param_2,param_6,param_8);
    uVar5 = FUN_10055e08(param_2,param_6,param_5);
    FUN_10055738(param_2,0,extraout_x14_01 & 0xffffffff,uVar5,0,0);
    bVar4 = param_5 == -1;
    uVar7 = 5;
    if (bVar4) {
      uVar7 = 2;
    }
    uVar8 = 0x4000;
    if (bVar4) {
      uVar8 = 0x4001;
    }
    uVar3 = 0x4006;
    if (bVar4) {
      uVar3 = uVar8;
    }
    *(undefined4 *)(param_2 + 0x178) = uVar3;
    *(undefined4 *)(param_2 + 0x188) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x184) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x180) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x17c) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x198) = uVar3;
    *(float *)(param_2 + 0x1a8) = param_1;
    *(float *)(param_2 + 0x1a4) = param_1;
    *(float *)(param_2 + 0x1a0) = param_1;
    *(float *)(param_2 + 0x19c) = param_1;
LAB_10057e4c:
    puVar6 = (undefined4 *)(param_2 + 0x194);
    *puVar6 = uVar7;
    *(undefined4 *)(param_2 + 0x174) = uVar7;
    iVar9 = 10;
    if (param_5 == -1) {
      iVar9 = 4;
    }
    uVar2 = (iVar9 + *(int *)(param_2 + 0x154) + *(int *)(param_2 + 0x134)) * 0x1000000 + 0x1000000U
            & 0x7f000000 | 0x32;
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 != 3) goto LAB_10057eac;
      FUN_10055630(param_2,param_6,param_8);
      uVar5 = FUN_10055e08(param_2,param_6,param_5);
      FUN_10055738(param_2,0,extraout_x14 & 0xffffffff,uVar5,1,0);
      bVar4 = param_5 == -1;
      uVar7 = 5;
      if (bVar4) {
        uVar7 = 2;
      }
      uVar8 = 0x4000;
      if (bVar4) {
        uVar8 = 0x4001;
      }
      uVar3 = 0x4006;
      if (bVar4) {
        uVar3 = uVar8;
      }
      *(undefined4 *)(param_2 + 0x178) = uVar3;
      *(undefined4 *)(param_2 + 0x188) = 0xc37f0000;
      *(undefined4 *)(param_2 + 0x184) = 0xc37f0000;
      *(undefined4 *)(param_2 + 0x180) = 0xc37f0000;
      *(undefined4 *)(param_2 + 0x17c) = 0xc37f0000;
      *(undefined4 *)(param_2 + 0x198) = uVar3;
      param_1 = param_1 + 255.0;
      *(float *)(param_2 + 0x1a8) = param_1;
      *(float *)(param_2 + 0x1a4) = param_1;
      *(float *)(param_2 + 0x1a0) = param_1;
      *(float *)(param_2 + 0x19c) = param_1;
      goto LAB_10057e4c;
    }
    FUN_10055630(param_2,param_6,param_8);
    uVar5 = FUN_10055e08(param_2,param_6,param_5);
    FUN_10055738(param_2,0,extraout_x14_00 & 0xffffffff,uVar5,0,0);
    bVar4 = param_5 == -1;
    iVar9 = 5;
    if (bVar4) {
      iVar9 = 2;
    }
    uVar7 = 0x4000;
    if (bVar4) {
      uVar7 = 0x4001;
    }
    uVar8 = 0x4006;
    if (bVar4) {
      uVar8 = uVar7;
    }
    *(undefined4 *)(param_2 + 0x178) = uVar8;
    *(int *)(param_2 + 0x174) = iVar9;
    *(undefined4 *)(param_2 + 0x188) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x184) = 0x437f0000;
    puVar6 = (undefined4 *)0x0;
    *(undefined4 *)(param_2 + 0x180) = 0x437f0000;
    *(undefined4 *)(param_2 + 0x17c) = 0x437f0000;
    uVar2 = (iVar9 + *(int *)(param_2 + 0x154) + *(int *)(param_2 + 0x134)) * 0x1000000 + 0x1000000U
            & 0x7f000000;
  }
  FUN_10077ab0(param_3,uVar2,param_2 + 0x134,param_2 + 0x154,param_2 + 0x174,puVar6);
LAB_10057eac:
  FUN_10055630(param_2,param_7,param_8);
  uVar5 = FUN_10055e08(param_2,param_7,param_5);
  FUN_10055738(param_2,0,extraout_x14_02 & 0xffffffff,uVar5);
  uVar2 = (*(int *)(param_2 + 0x154) + *(int *)(param_2 + 0x134)) * 0x1000000 + 0x1000000U &
          0x7f000000;
  if ((param_9 & 1) == 0) {
    uVar2 = uVar2 | 0x43;
  }
  else {
    uVar2 = uVar2 | 0x1c;
  }
  FUN_10077ab0(param_3,uVar2,(int *)(param_2 + 0x134),(int *)(param_2 + 0x154),0,0);
  return;
}

