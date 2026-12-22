/*
 * FUN_18000f124 at 18000f124
 * ulonglong __fastcall FUN_18000f124(uint * param_1, longlong * param_2, uint param_3)
 * Address ranges: 18000f124-18000f42b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000f124(uint *param_1,longlong *param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  char cVar12;
  undefined8 local_res8;
  undefined8 local_res10;
  
  plVar6 = param_2;
  uVar3 = FUN_18000c974(param_1,param_2,0xffff);
  uVar2 = (uint)uVar3;
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
  }
  cVar12 = '\x01';
  sVar11 = -1;
  uVar4 = FUN_18000ce24((longlong)param_1,plVar6,-1,'\x01');
  local_res8 = uVar4;
  uVar5 = FUN_18000ce24((longlong)param_1,plVar6,sVar11,cVar12);
  uVar10 = (uint)uVar4;
  local_res10 = uVar5;
  FUN_180001978(param_2,0x7e0201400500,uVar10,param_3,0,0);
  uVar7 = (uint)uVar5;
  FUN_180001978(param_2,0x890200000213,uVar7,param_1[2] | 0x80000000,0x10,0);
  FUN_180001978(param_2,0x28c10200030010,uVar10,-1,0,0x17);
  FUN_180001978(param_2,0x20810200012010,uVar10,-1,0,0xff);
  FUN_180001978(param_2,0x570200100700,uVar2,uVar2,0,0);
  FUN_180001978(param_2,0x28810200012010,uVar10,-1,0,0x7f);
  FUN_180001978(param_2,0x8d0200000000,uVar10,uVar10 & 0xff | 0x80000000,1,0);
  FUN_180001978(param_2,0x720100030000,0xffffffff,-1,0,0);
  iVar9 = (int)param_2[1] - (int)*param_2;
  FUN_180001978(param_2,0x2a0201300700,uVar2,uVar10,0,0);
  uVar8 = (uVar10 & 0xff | 0xffc00200) << 8 | uVar7 & 0xff;
  FUN_180001978(param_2,0x5e0201300700,param_3,uVar8,0,0);
  *(char *)((ulonglong)(iVar9 - 1) + *param_2) = ((char)param_2[1] - (char)*param_2) - (char)iVar9;
  FUN_180001978(param_2,0x590201300700,param_3,param_1[1] | 0x80000000,0x1a0,0);
  FUN_180001978(param_2,0x890200000213,uVar7,param_1[2] | 0x80000000,0,0);
  FUN_180001978(param_2,0x2d0201300700,uVar10,param_3,0,0);
  FUN_180001978(param_2,0x580201300700,uVar2,uVar8,0,0);
  FUN_180001978(param_2,0xc60200130700,uVar2,uVar2,0,0);
  FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res8);
  FUN_18000ceb4((longlong)param_1,param_2,(uint *)&local_res10);
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  return uVar3 & 0xffffffff;
}

