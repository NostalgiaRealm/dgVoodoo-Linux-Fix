/*
 * FUN_1000dc02 at 1000dc02
 * uint __fastcall FUN_1000dc02(uint * param_1, int * param_2, int param_3)
 * Address ranges: 1000dc02-1000deb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000dc02(uint *param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *extraout_ECX;
  void *this;
  ulonglong uVar6;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  int *local_c;
  
  local_c = param_2;
  uVar6 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),'\x02',
                       *(byte *)(param_3 + 0xd),'\x01','\0');
  local_18._4_4_ = (uint)uVar6;
  FUN_1000bad7((int)param_1,local_18._4_4_);
  uVar3 = FUN_1000b694(extraout_ECX,param_2,0xffff);
  FUN_1000bad7((int)param_1,uVar3);
  local_20 = FUN_1000bae6(this,-1,'\x01');
  local_10 = (uint)local_20;
  FUN_1000185b(param_2,uVar3,0x100700,0x5702,uVar3,0,0);
  FUN_1000185b(param_2,local_10,0x1400500,0x7e02,local_18._4_4_,0,0);
  FUN_1000185b(param_2,uVar3,0x130700,0xc202,local_18._4_4_,0,1);
  uVar4 = FUN_1000d97a(param_1,param_2,local_18._4_4_);
  if (-1 < (int)local_18._4_4_) {
    pbVar1 = (byte *)((int)param_1 + ((int)local_18._4_4_ >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (local_18._4_4_ & 7));
  }
  local_18 = FUN_1000bae6(param_1,-1,'\x01');
  uVar5 = (uint)local_18;
  FUN_1000185b(local_c,uVar4,0x130700,0xc602,param_1[1] | 0x80000000,0x170,0x10);
  FUN_1000185b(local_c,uVar5,0x210,0x8902,local_10,0,0);
  FUN_1000185b(local_c,local_10,0x30010,0x28c102,0xffffffff,0,0x17);
  FUN_1000185b(local_c,uVar5,0x12010,0x208102,0xffffffff,0,0x7fffff);
  FUN_1000185b(local_c,local_10,0x12010,0x288102,0xffffffff,0,0x7f);
  FUN_1000185b(local_c,uVar5,0x12010,0x88102,0xffffffff,0,0x3f800000);
  FUN_1000185b(local_c,uVar4,0x130700,0xc602,uVar4,0,0xda);
  piVar2 = local_c;
  FUN_1000185b(local_c,uVar4,0x1400700,0x6e02,uVar5,0,0);
  FUN_1000185b(piVar2,uVar4,0x130700,0xc602,uVar4,0,0xe1);
  FUN_1000185b(piVar2,uVar4,0x1300700,0x2a02,local_10,0,0);
  FUN_1000185b(piVar2,uVar4,0x100700,0x5402,uVar3,0,0);
  FUN_1000185b(piVar2,uVar3,0x100700,0x5502,param_1[1] | 0x80000000,0x140,0);
  FUN_1000185b(piVar2,uVar3,0x100700,0x5602,uVar4,0,0);
  FUN_1000bb60((int)param_1,piVar2,(uint *)&local_18);
  FUN_1000bb60((int)param_1,piVar2,(uint *)&local_20);
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((int)param_1 + ((int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
  return uVar3;
}

