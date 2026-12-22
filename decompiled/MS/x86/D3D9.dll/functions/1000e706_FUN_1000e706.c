/*
 * FUN_1000e706 at 1000e706
 * undefined __fastcall FUN_1000e706(uint * param_1, int * param_2, undefined4 param_3, char param_4)
 * Address ranges: 1000e706-1000e92b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000e706(uint *param_1,int *param_2,undefined4 param_3,char param_4)

{
  void *this;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 local_18;
  undefined8 local_10;
  int *local_8;
  
  local_8 = param_2;
  FUN_1000f890(param_1,param_2,'\0');
  param_1[0x79] = param_1[0x79] - 1;
  if (param_4 != '\0') {
    local_18 = FUN_1000bae6(param_1,-1,'\x01');
    uVar2 = (uint)local_18;
    local_10 = FUN_1000bae6(this,-1,'\x01');
    uVar3 = (uint)local_10;
    FUN_1000185b(local_8,uVar2,0x210,0x8902,*param_1 | 0x80000000,
                 param_1[param_1[0x79] * 6 + 0x31] << 4 | 8,0);
    FUN_1000185b(local_8,uVar3,0x210,0x8902,*param_1 | 0x80000000,0x44c0,0);
    param_2 = local_8;
    FUN_1000185b(local_8,(uVar3 & 0xff | 0xffc00200) << 8 | *param_1,0x210,0x102,uVar2,0x44ac,0);
    FUN_1000bb60((int)param_1,param_2,(uint *)&local_10);
    FUN_1000bb60((int)param_1,param_2,(uint *)&local_18);
  }
  FUN_1000185b(param_2,0x80000004,0x12010,0x288102,0xffffffff,0,1);
  iVar1 = (param_1[param_1[0x79] * 6 + 0x33] - param_2[1]) + *param_2;
  iVar4 = iVar1 + -2;
  if ((iVar4 < -0x80) || (0x7f < iVar4)) {
    uVar2 = 0x110000;
    uVar3 = 0x8501;
    if ((iVar4 < -0x80) || (0x7f < iVar4)) {
      iVar4 = 6;
      goto LAB_1000e85d;
    }
  }
  else {
    uVar2 = 0x30000;
    uVar3 = 0x7501;
  }
  iVar4 = 2;
LAB_1000e85d:
  FUN_1000185b(param_2,0xffffffff,uVar2,uVar3,0xffffffff,0,iVar1 - iVar4);
  uVar2 = param_1[0x79];
  uVar3 = 0;
  if (param_1[uVar2 * 6 + 0x35] != 0) {
    do {
      iVar4 = *(int *)(param_1[uVar2 * 6 + 0x34] + uVar3 * 4);
      uVar3 = uVar3 + 1;
      *(int *)(*param_2 + -4 + iVar4) = (param_2[1] - iVar4) - *param_2;
      uVar2 = param_1[0x79];
    } while (uVar3 < param_1[uVar2 * 6 + 0x35]);
  }
  FUN_1000fd76(param_1 + uVar2 * 6 + 0x34);
  if (param_4 != '\0') {
    FUN_1000185b(param_2,*param_1 | 0x80000000,0x12010,0x288102,0xffffffff,0x44c0,1);
  }
  FUN_1000185b(param_2,4,0x12010,0x8102,0xffffffff,0,4);
  *(uint *)((param_1[param_1[0x79] * 6 + 0x32] - 4) + *param_2) =
       (param_2[1] - param_1[param_1[0x79] * 6 + 0x32]) - *param_2;
  return;
}

