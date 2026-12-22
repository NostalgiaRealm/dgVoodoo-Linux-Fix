/*
 * FUN_18000d0c8 at 18000d0c8
 * ulonglong __fastcall FUN_18000d0c8(uint * param_1, longlong * param_2, longlong param_3, ulonglong param_4)
 * Address ranges: 18000d0c8-18000d2c9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000d0c8(uint *param_1,longlong *param_2,longlong param_3,ulonglong param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  uint uVar8;
  ushort uVar9;
  int iStackX_c;
  
  if (param_4 == 0x530200100700) {
    cVar7 = *(char *)(param_3 + 10);
  }
  else {
    cVar7 = '\x02';
  }
  uVar4 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),cVar7,
                        *(byte *)(param_3 + 0xd),'\0','\0');
  uVar2 = (uint)uVar4;
  if ((uVar4 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar2 & 7);
  }
  if ((*(char *)(param_3 + 0x13) == -0x3d) &&
     ((*(char *)(param_3 + 0x10) == '\0' || (*(char *)(param_3 + 0x10) == '\x0f')))) {
    uVar9 = *(ushort *)(param_3 + 0x11);
  }
  else {
    uVar9 = 0xffff;
  }
  uVar5 = FUN_18000c974(param_1,param_2,uVar9);
  uVar3 = (uint)uVar5;
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
  }
  uVar6 = FUN_18000c974(param_1,param_2,0xffff);
  iStackX_c = (int)(uVar4 >> 0x20);
  FUN_180001978(param_2,param_4,uVar3,uVar2,iStackX_c,0);
  uVar8 = (uint)uVar6;
  FUN_180001978(param_2,0x290200100100,uVar8,uVar3,0,0);
  FUN_180001978(param_2,0x540200100700,uVar8,param_1[1] | 0x80000000,0x100,0);
  FUN_180001978(param_2,0xc20200130700,uVar8,param_1[1] | 0x80000000,0x150,4);
  FUN_180001978(param_2,0x540200100700,uVar3,uVar8,0,0);
  FUN_180001978(param_2,0x550200100700,uVar8,param_1[1] | 0x80000000,0x160,0);
  FUN_180001978(param_2,0x560200100700,uVar3,uVar8,0,0);
  if (-1 < (int)uVar3) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar3 & 7));
  }
  if ((uVar4 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar2 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar2 & 7));
  }
  return uVar5 & 0xffffffff;
}

