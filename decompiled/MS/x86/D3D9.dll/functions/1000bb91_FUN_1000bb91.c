/*
 * FUN_1000bb91 at 1000bb91
 * uint __fastcall FUN_1000bb91(uint * param_1, int * param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, int param_8, char param_9)
 * Address ranges: 1000bb91-1000bcfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall
FUN_1000bb91(uint *param_1,int *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,int param_8,char param_9)

{
  byte *pbVar1;
  ulonglong uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  uint *extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar9;
  ulonglong uVar10;
  char cStack0000001f;
  uint local_18;
  int local_14;
  int local_c;
  
  uVar3 = param_3;
  uVar9 = FUN_1000b785(param_1,param_2,*(ushort *)(param_3 + 1),*(byte *)(param_3 + 7),
                       *(char *)(param_3 + 10),*(byte *)(param_3 + 0xd),'\0','\0');
  uVar5 = (uint)uVar9;
  FUN_1000bad7((int)param_1,uVar5);
  uVar10 = FUN_1000b785(extraout_ECX,param_2,*(ushort *)(param_3 + 3),*(byte *)(param_3 + 8),
                        *(char *)(param_3 + 0xb),*(byte *)(param_3 + 0xe),'\0','\0');
  uVar6 = (uint)uVar10;
  FUN_1000bad7((int)param_1,uVar6);
  local_14 = (int)(uVar9 >> 0x20);
  uVar7 = uVar6;
  if ((uVar9 & 0x80000000) == 0) {
    uVar7 = uVar5;
  }
  if ((param_9 == '\0') ||
     (cStack0000001f = '\x01', *(short *)(param_3 + 0x11) != *(short *)(param_3 + 5))) {
    cStack0000001f = '\0';
  }
  uVar2 = uVar9;
  if (((int)uVar7 < 0) || (cVar4 = FUN_1000b662(param_3), cVar4 == '\0')) {
    if (cStack0000001f != '\0') goto LAB_1000bc68;
    uVar8 = *(ushort *)(param_3 + 0x11);
  }
  else {
    if (cStack0000001f == '\0') {
      param_3 = uVar6;
      if ((uVar9 & 0x80000000) != 0) {
        param_3 = uVar5;
        uVar2 = CONCAT44(local_14,extraout_EDX);
        uVar10 = uVar9;
      }
      goto LAB_1000bcb0;
    }
LAB_1000bc68:
    uVar8 = 0xffff;
  }
  uVar7 = FUN_1000b759(param_1,param_2,uVar8,*(char *)(param_3 + 0x10),*(char *)(param_3 + 0x13));
  FUN_1000185b(param_2,uVar7,0x100100,0x2902,uVar5,local_14,0);
  param_3 = uVar6;
LAB_1000bcb0:
  local_c = (int)(uVar10 >> 0x20);
  if (*(char *)(uVar3 + 0x10) == '\x01') {
    param_4 = param_6;
    param_5 = param_7;
  }
  FUN_1000185b(param_2,uVar7,param_4,param_5,(uint)uVar10,local_c,param_8);
  local_18 = (uint)uVar2;
  if ((param_3 & 0x80000000) == 0) {
    pbVar1 = (byte *)((int)param_1 + ((int)param_3 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (param_3 & 7));
  }
  if ((uVar2 & 0x80000000) == 0) {
    pbVar1 = (byte *)((int)param_1 + ((int)local_18 >> 3) + 0x14);
    *pbVar1 = *pbVar1 & ~('\x01' << (local_18 & 7));
  }
  return uVar7;
}

