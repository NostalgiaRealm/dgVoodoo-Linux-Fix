/*
 * FUN_1000d97a at 1000d97a
 * uint __fastcall FUN_1000d97a(uint * param_1, int * param_2, uint param_3)
 * Address ranges: 1000d97a-1000dc01
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000d97a(uint *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  void *this;
  void *this_00;
  uint uVar7;
  undefined8 local_2c;
  undefined8 local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint *local_10;
  int *local_c;
  
  local_10 = param_1;
  local_c = param_2;
  local_18 = FUN_1000b694(param_1,param_2,0xffff);
  FUN_1000bad7((int)param_1,local_18);
  local_24 = FUN_1000bae6(this,-1,'\x01');
  uVar6 = (uint)local_24;
  local_14 = uVar6;
  local_2c = FUN_1000bae6(this_00,-1,'\x01');
  piVar5 = local_c;
  uVar7 = (uint)local_2c;
  local_1c = uVar7;
  FUN_1000185b(local_c,uVar6,0x1400500,0x7e02,param_3,0,0);
  FUN_1000185b(piVar5,uVar7,0x210,0x8902,local_10[2] | 0x80000000,8,0);
  uVar6 = local_14;
  FUN_1000185b(piVar5,local_14,0x30010,0x28c102,0xffffffff,0,0x17);
  FUN_1000185b(piVar5,uVar6,0x12010,0x208102,0xffffffff,0,0xff);
  FUN_1000185b(piVar5,local_18,0x100700,0x5702,local_18,0,0);
  FUN_1000185b(piVar5,uVar6,0x12010,0x288102,0xffffffff,0,0x7f);
  piVar5 = local_c;
  FUN_1000185b(local_c,uVar6,0,0x8d02,uVar6 & 0xff | 0x80000000,1,0);
  FUN_1000185b(piVar5,0xffffffff,0x30000,0x7201,0xffffffff,0,0);
  iVar1 = piVar5[1];
  iVar2 = *piVar5;
  FUN_1000185b(piVar5,local_18,0x1300700,0x2a02,local_14,0,0);
  uVar7 = (uVar6 & 0xff | 0xffc00200) << 8 | local_1c & 0xff;
  FUN_1000185b(local_c,param_3,0x1300700,0x5e02,uVar7,0,0);
  piVar5 = local_c;
  *(char *)(*local_c + -1 + (iVar1 - iVar2)) =
       ((char)local_c[1] - (char)*local_c) - (char)(iVar1 - iVar2);
  FUN_1000185b(local_c,param_3,0x1300700,0x5902,local_10[1] | 0x80000000,0x1a0,0);
  FUN_1000185b(piVar5,local_1c,0x210,0x8902,local_10[2] | 0x80000000,0,0);
  FUN_1000185b(piVar5,local_14,0x1300700,0x2d02,param_3,0,0);
  uVar6 = local_18;
  FUN_1000185b(piVar5,local_18,0x1300700,0x5802,uVar7,0,0);
  FUN_1000185b(piVar5,uVar6,0x130700,0xc602,uVar6,0,0);
  puVar4 = local_10;
  FUN_1000bb60((int)local_10,piVar5,(uint *)&local_24);
  FUN_1000bb60((int)puVar4,piVar5,(uint *)&local_2c);
  if (-1 < (int)uVar6) {
    pbVar3 = (byte *)((int)puVar4 + ((int)uVar6 >> 3) + 0x14);
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar6 & 7));
  }
  return uVar6;
}

