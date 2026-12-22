/*
 * FUN_18000cef4 at 18000cef4
 * uint __fastcall FUN_18000cef4(uint * param_1, longlong * param_2, longlong param_3, ulonglong param_4, ulonglong param_5, int param_6, char param_7)
 * Address ranges: 18000cef4-18000d0c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18000cef4(uint *param_1,longlong *param_2,longlong param_3,ulonglong param_4,
                  ulonglong param_5,int param_6,char param_7)

{
  byte *pbVar1;
  bool bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  char cVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int iStackX_1c;
  int iStackX_24;
  
  uVar4 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),
                        *(char *)(param_3 + 10),*(byte *)(param_3 + 0xd),'\0','\0');
  uVar10 = (uint)uVar4;
  if ((uVar4 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar10 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar10 & 7);
  }
  uVar5 = FUN_18000ca20(param_1,param_2,*(ushort *)(param_3 + 3),*(byte *)(param_3 + 8),
                        *(char *)(param_3 + 0xb),*(byte *)(param_3 + 0xe),'\0','\0');
  uVar3 = (uint)uVar5;
  if ((uVar5 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 | '\x01' << (uVar3 & 7);
  }
  uVar6 = uVar5;
  if ((uVar4 & 0x80000000) == 0) {
    uVar6 = uVar4;
  }
  uVar8 = (uint)uVar6;
  if ((param_7 == '\0') || (*(short *)(param_3 + 0x11) != *(short *)(param_3 + 5))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  iStackX_1c = (int)(uVar4 >> 0x20);
  if (((int)uVar8 < 0) ||
     (((cVar7 = *(char *)(param_3 + 0x10), cVar7 != '\0' && (cVar7 != '\x0f')) ||
      (*(char *)(param_3 + 0x13) != -0x3d)))) {
    if (bVar2) goto LAB_18000d000;
    uVar9 = *(ushort *)(param_3 + 0x11);
LAB_18000d00b:
    if ((*(char *)(param_3 + 0x13) != -0x3d) ||
       ((*(char *)(param_3 + 0x10) != '\0' && (*(char *)(param_3 + 0x10) != '\x0f')))) {
      uVar9 = 0xffff;
    }
    uVar6 = FUN_18000c974(param_1,param_2,uVar9);
    uVar8 = (uint)uVar6;
    FUN_180001978(param_2,0x290200100100,uVar8,uVar10,iStackX_1c,0);
    cVar7 = *(char *)(param_3 + 0x10);
  }
  else {
    if (bVar2) {
LAB_18000d000:
      uVar9 = 0xffff;
      goto LAB_18000d00b;
    }
    iStackX_24 = iStackX_1c;
    if ((uVar4 & 0x80000000) != 0) goto LAB_18000d06e;
  }
  iStackX_24 = (int)(uVar5 >> 0x20);
  uVar5 = uVar4;
  uVar10 = uVar3;
LAB_18000d06e:
  if (cVar7 == '\x01') {
    param_4 = param_5;
  }
  FUN_180001978(param_2,param_4,uVar8,uVar10,iStackX_24,param_6);
  if ((uVar10 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar10 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (uVar10 & 7));
  }
  if ((uVar5 & 0x80000000) == 0) {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)(uint)uVar5 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << ((uint)uVar5 & 7));
  }
  return uVar8;
}

