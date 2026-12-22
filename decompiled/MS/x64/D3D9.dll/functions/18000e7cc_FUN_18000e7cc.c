/*
 * FUN_18000e7cc at 18000e7cc
 * ulonglong __fastcall FUN_18000e7cc(uint * param_1, longlong * param_2, uint param_3)
 * Address ranges: 18000e7cc-18000eb86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000e7cc(uint *param_1,longlong *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  char cVar13;
  undefined8 local_res8;
  undefined8 local_res20;
  
  uVar4 = FUN_18000c974(param_1,param_2,0xffff);
  uVar2 = (uint)uVar4;
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
  }
  plVar8 = param_2;
  uVar5 = FUN_18000c974(param_1,param_2,0xffff);
  uVar3 = (uint)uVar5;
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
  }
  cVar13 = '\x01';
  sVar12 = -1;
  uVar6 = FUN_18000ce24((longlong)param_1,plVar8,-1,'\x01');
  local_res8 = uVar6;
  uVar7 = FUN_18000ce24((longlong)param_1,plVar8,sVar12,cVar13);
  local_res20 = uVar7;
  FUN_180001978(param_2,0x570200100700,uVar2,uVar2,0,0);
  uVar11 = (uint)uVar7;
  FUN_180001978(param_2,0x890200000213,uVar11,param_1[2] | 0x80000000,0x10,0);
  FUN_180001978(param_2,0xc20201330700,uVar2,param_3,0,6);
  FUN_180001978(param_2,0x540200100700,param_3,param_1[1] | 0x80000000,0x100,0);
  uVar9 = (uint)uVar6;
  FUN_180001978(param_2,0x2d0201300700,uVar9,param_3,0,0);
  FUN_180001978(param_2,0x2a0201300700,uVar3,uVar9,0,0);
  FUN_180001978(param_2,0xf8810200012010,uVar9,-1,0,0x400);
  FUN_180001978(param_2,0x5c0201300700,param_3,uVar3,0,0);
  FUN_180001978(param_2,0x470200100000,uVar9,param_1[1] | 0x80000000,0x1d0,0);
  FUN_180001978(param_2,0x590201300700,param_3,param_1[1] | 0x80000000,0x1a0,0);
  uVar10 = (uVar9 & 0xff | 0xffc00200) << 8 | uVar11 & 0xff;
  FUN_180001978(param_2,0x110201300100,uVar3,uVar10,0,0);
  FUN_180001978(param_2,0x2d0201300700,uVar9,param_3,0,0);
  FUN_180001978(param_2,0x890200000213,uVar11,param_1[2] | 0x80000000,8,0);
  FUN_180001978(param_2,0x590201300700,uVar3,uVar10,0,0);
  FUN_180001978(param_2,0x530201300700,param_3,uVar3,0,0);
  FUN_180001978(param_2,0x540200100700,param_3,uVar2,0,0);
  FUN_180001978(param_2,0x550200100700,uVar2,uVar3,0,0);
  FUN_180001978(param_2,0x560200100700,uVar2,param_3,0,0);
  FUN_180001978(param_2,0xc60200130700,uVar2,uVar2,0,0);
  FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res8);
  FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res20);
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
  return uVar4 & 0xffffffff;
}

