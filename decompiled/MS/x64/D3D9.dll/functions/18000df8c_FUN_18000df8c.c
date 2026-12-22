/*
 * FUN_18000df8c at 18000df8c
 * ulonglong __fastcall FUN_18000df8c(uint * param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18000df8c-18000e195
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000df8c(uint *param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong local_res8;
  int iStackX_1c;
  
  uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),
                        *(char *)(param_3 + 10),*(byte *)(param_3 + 0xd),'\0','\0');
  uVar2 = (uint)uVar5;
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
  }
  local_res8 = uVar5;
  uVar6 = FUN_18000d2cc(param_1,param_2,(int *)&local_res8,(int *)&local_res8,'\0');
  uVar3 = (uint)uVar6;
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
  }
  uVar7 = FUN_18000c974(param_1,param_2,0xffff);
  uVar4 = (uint)uVar7;
  if (-1 < (int)uVar4) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar4 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar4 & 7);
  }
  uVar7 = FUN_18000c974(param_1,param_2,0xffff);
  FUN_180001978(param_2,0x570200100700,uVar4,uVar4,0,0);
  iStackX_1c = (int)(uVar5 >> 0x20);
  uVar8 = (uint)uVar7;
  FUN_180001978(param_2,0x290200100100,uVar8,uVar2,iStackX_1c,0);
  FUN_180001978(param_2,0xc20200130700,uVar4,uVar3,0,1);
  FUN_180001978(param_2,0x5e0200100700,uVar8,uVar3,0,0);
  FUN_180001978(param_2,0x290200100100,uVar3,uVar4,0,0);
  FUN_180001978(param_2,0x550200100700,uVar3,param_1[1] | 0x80000000,0x160,0);
  FUN_180001978(param_2,0x540200100700,uVar4,uVar8,0,0);
  FUN_180001978(param_2,0x560200100700,uVar3,uVar4,0,0);
  if (-1 < (int)uVar4) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar4 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
  }
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
  if (-1 < (int)uVar2) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  return uVar6 & 0xffffffff;
}

