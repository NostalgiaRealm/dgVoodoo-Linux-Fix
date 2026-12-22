/*
 * FUN_1000d1f6 at 1000d1f6
 * uint __fastcall FUN_1000d1f6(uint * param_1, int * param_2, uint param_3)
 * Address ranges: 1000d1f6-1000d501
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000d1f6(uint *param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint *extraout_ECX;
  void *this;
  void *this_00;
  uint uVar5;
  undefined8 local_2c;
  undefined8 local_24;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  uint local_c;
  
  local_1c = param_2;
  local_10 = param_1;
  local_14 = FUN_1000b694(param_1,param_2,0xffff);
  FUN_1000bad7((int)param_1,local_14);
  local_c = FUN_1000b694(extraout_ECX,param_2,0xffff);
  FUN_1000bad7((int)param_1,local_c);
  local_24 = FUN_1000bae6(this,-1,'\x01');
  uVar4 = (uint)local_24;
  local_2c = FUN_1000bae6(this_00,-1,'\x01');
  local_18 = (uint)local_2c;
  FUN_1000185b(param_2,local_14,0x100700,0x5702,local_14,0,0);
  FUN_1000185b(param_2,local_18,0x210,0x8902,param_1[2] | 0x80000000,8,0);
  FUN_1000185b(param_2,local_14,0x1330700,0xc202,param_3,0,6);
  FUN_1000185b(param_2,param_3,0x100700,0x5402,local_10[1] | 0x80000000,0x100,0);
  FUN_1000185b(param_2,uVar4,0x1300700,0x2d02,param_3,0,0);
  FUN_1000185b(param_2,local_c,0x1300700,0x2a02,uVar4,0,0);
  FUN_1000185b(param_2,uVar4,0x12010,0xf88102,0xffffffff,0,0x400);
  FUN_1000185b(param_2,param_3,0x1300700,0x5c02,local_c,0,0);
  FUN_1000185b(param_2,uVar4,0x100000,0x4702,local_10[1] | 0x80000000,0x1d0,0);
  FUN_1000185b(param_2,param_3,0x1300700,0x5902,local_10[1] | 0x80000000,0x1a0,0);
  uVar5 = (uVar4 & 0xff | 0xffc00200) << 8 | local_18 & 0xff;
  FUN_1000185b(local_1c,local_c,0x1300100,0x1102,uVar5,0,0);
  piVar2 = local_1c;
  FUN_1000185b(local_1c,uVar4,0x1300700,0x2d02,param_3,0,0);
  FUN_1000185b(piVar2,local_18,0x210,0x8902,local_10[2] | 0x80000000,4,0);
  uVar4 = local_c;
  FUN_1000185b(piVar2,local_c,0x1300700,0x5902,uVar5,0,0);
  FUN_1000185b(piVar2,param_3,0x1300700,0x5302,uVar4,0,0);
  uVar4 = local_14;
  FUN_1000185b(piVar2,param_3,0x100700,0x5402,local_14,0,0);
  FUN_1000185b(piVar2,uVar4,0x100700,0x5502,local_c,0,0);
  uVar4 = local_14;
  FUN_1000185b(piVar2,local_14,0x100700,0x5602,param_3,0,0);
  FUN_1000185b(piVar2,uVar4,0x130700,0xc602,uVar4,0,0);
  puVar3 = local_10;
  FUN_1000bb60((int)local_10,piVar2,(uint *)&local_24);
  FUN_1000bb60((int)puVar3,piVar2,(uint *)&local_2c);
  if (-1 < (int)uVar4) {
    pbVar1 = (byte *)((int)puVar3 + ((int)uVar4 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
  }
  if (-1 < (int)local_c) {
    pbVar1 = (byte *)((int)puVar3 + ((int)local_c >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (local_c & 7));
  }
  return uVar4;
}

