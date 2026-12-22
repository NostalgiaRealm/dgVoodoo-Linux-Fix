/*
 * FUN_1000e53d at 1000e53d
 * undefined __fastcall FUN_1000e53d(uint * param_1, int * param_2, int param_3, char param_4)
 * Address ranges: 1000e53d-1000e705
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000e53d(uint *param_1,int *param_2,int param_3,char param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 local_1c;
  undefined8 local_14;
  uint local_c;
  int local_8;
  
  local_c = *param_1 | 0x80000000;
  local_8 = (uint)*(ushort *)(param_3 + 0x10) << 4;
  FUN_1000f890(param_1,param_2,'\0');
  local_1c = FUN_1000bae6(param_1,-1,'\x01');
  uVar1 = (uint)local_1c;
  FUN_1000185b(param_2,uVar1,0x210,0x8902,local_c,local_8,0);
  FUN_1000185b(param_2,uVar1,0x210,0xb02,uVar1,0,0);
  FUN_1000185b(param_2,0xffffffff,0x110000,0x8401,0xffffffff,0,0);
  param_1[param_1[0x79] * 6 + 0x31] = (uint)*(ushort *)(param_3 + 0x10);
  param_1[param_1[0x79] * 6 + 0x32] = param_2[1] - *param_2;
  FUN_1000185b(param_2,uVar1,0,0x30ff02,0xffffffff,0,0);
  if (param_4 != '\0') {
    local_14 = FUN_1000bae6(param_1,-1,'\x01');
    uVar2 = (uint)local_14;
    FUN_1000185b(param_2,uVar1,0x210,0x8902,*param_1 | 0x80000000,0x44c0,0);
    FUN_1000185b(param_2,uVar2,0x210,0x8902,local_c,local_8 + 4,0);
    FUN_1000185b(param_2,(uVar1 & 0xff | 0xffc00200) << 8 | *param_1,0x210,0x8902,uVar2,0x44b0,0);
    FUN_1000185b(param_2,*param_1 | 0x80000000,0x12010,0x8102,0xffffffff,0x44c0,1);
    FUN_1000bb60((int)param_1,param_2,(uint *)&local_14);
  }
  param_1[param_1[0x79] * 6 + 0x33] = param_2[1] - *param_2;
  FUN_1000bb60((int)param_1,param_2,(uint *)&local_1c);
  param_1[0x79] = param_1[0x79] + 1;
  return;
}

