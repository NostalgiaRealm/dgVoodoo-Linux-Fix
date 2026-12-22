/*
 * FUN_1000ca99 at 1000ca99
 * uint __fastcall FUN_1000ca99(uint * param_1, int * param_2, int param_3)
 * Address ranges: 1000ca99-1000cc3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1000ca99(uint *param_1,int *param_2,int param_3)

{
  byte *pbVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  undefined8 local_10;
  
  local_10 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),
                          *(char *)(param_3 + 10),*(byte *)(param_3 + 0xd),'\0','\0');
  uVar2 = local_10 >> 0x20;
  uVar3 = (uint)local_10;
  FUN_1000bad7((int)param_1,uVar3);
  uVar4 = FUN_1000be8b(extraout_ECX,param_2,(uint *)&local_10,(uint *)&local_10,'\0');
  local_10._4_4_ = uVar4;
  FUN_1000bad7((int)param_1,uVar4);
  uVar5 = FUN_1000b694(extraout_ECX_00,param_2,0xffff);
  FUN_1000bad7((int)param_1,uVar5);
  uVar6 = FUN_1000b694(extraout_ECX_01,param_2,0xffff);
  FUN_1000185b(param_2,uVar5,0x100700,0x5702,uVar5,0,0);
  FUN_1000185b(param_2,uVar6,0x100100,0x2902,uVar3,(int)uVar2,0);
  uVar4 = local_10._4_4_;
  FUN_1000185b(param_2,uVar5,0x130700,0xc202,local_10._4_4_,0,1);
  FUN_1000185b(param_2,uVar6,0x100700,0x5e02,uVar4,0,0);
  FUN_1000185b(param_2,uVar4,0x100100,0x2902,uVar5,0,0);
  FUN_1000185b(param_2,local_10._4_4_,0x100700,0x5502,param_1[1] | 0x80000000,0x160,0);
  FUN_1000185b(param_2,uVar5,0x100700,0x5402,uVar6,0,0);
  uVar4 = local_10._4_4_;
  FUN_1000185b(param_2,local_10._4_4_,0x100700,0x5602,uVar5,0,0);
  if (-1 < (int)uVar5) {
    pbVar1 = (byte *)((int)param_1 + ((int)uVar5 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
  }
  if (-1 < (int)uVar4) {
    pbVar1 = (byte *)((int)param_1 + ((int)uVar4 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
  }
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((int)param_1 + ((int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
  return uVar4;
}

