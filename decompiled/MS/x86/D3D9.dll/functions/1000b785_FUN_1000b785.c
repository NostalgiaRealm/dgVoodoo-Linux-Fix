/*
 * FUN_1000b785 at 1000b785
 * ulonglong __fastcall FUN_1000b785(uint * param_1, int * param_2, ushort param_3, byte param_4, char param_5, byte param_6, char param_7, char param_8)
 * Address ranges: 1000b785-1000bad6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong __fastcall
FUN_1000b785(uint *param_1,int *param_2,ushort param_3,byte param_4,char param_5,byte param_6,
            char param_7,char param_8)

{
  ushort uVar1;
  byte *pbVar2;
  bool bVar3;
  ushort uVar4;
  uint *extraout_ECX;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar9;
  
  if ((param_3 < 0x26) || (0x425 < param_3)) {
    bVar3 = false;
    uVar4 = 0xfffe;
  }
  else {
    bVar3 = true;
    uVar4 = param_3;
  }
  if (param_6 == 0) {
LAB_1000b989:
    uVar8 = FUN_1000b722(param_1,param_3);
  }
  else {
    uVar5 = (uint)param_6;
    uVar1 = *(ushort *)(&DAT_100d6096 + uVar5 * 2);
    uVar6 = 0;
    do {
      if (param_1[uVar6 + 0x16] == (uint)uVar1) goto LAB_1000b818;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    uVar7 = FUN_1000bae6(param_1,uVar1,'\0');
    uVar6 = (uint)uVar7;
    *(undefined2 *)((int)param_1 + uVar5 * 2 + 0xa6) = 0xffff;
LAB_1000b818:
    if (*(ushort *)((int)param_1 + uVar5 * 2 + 0xa6) != param_3) {
      *(ushort *)((int)param_1 + uVar5 * 2 + 0xa6) = uVar4;
      if (uVar1 == 1099) {
        FUN_1000185b(param_2,uVar6,0x210,0x8902,*param_1 | 0x80000000,0x44c0,0);
        uVar5 = (uVar6 & 0xff | 0xffc00200) << 8 | *param_1;
        iVar9 = 0x44ac;
LAB_1000b8a4:
        FUN_1000185b(param_2,uVar6,0x210,0x8902,uVar5,iVar9,0);
      }
      else if ((0x428 < uVar1) && (uVar1 < 0x42d)) {
        iVar9 = uVar5 * 4 + 0x428c;
        uVar5 = *param_1 | 0x80000000;
        goto LAB_1000b8a4;
      }
      if (bVar3) {
        if (param_3 != 0x26) {
          FUN_1000185b(param_2,uVar6,0x12010,0x8102,0xffffffff,0,param_3 - 0x26);
        }
        FUN_1000185b(param_2,uVar6,0x12010,0xf88102,0xffffffff,0,0x400);
      }
      FUN_1000185b(param_2,uVar6,0,0x8d02,(uVar6 | 0xffc00000) << 8 | uVar6,0,0);
      if (bVar3) {
        FUN_1000185b(param_2,uVar6,0x100000,0x4702,param_1[1] | 0x80000000,0x1e0,0);
      }
    }
    if (uVar6 == 0xffffffff) goto LAB_1000b989;
    uVar5 = (uint)param_3;
    if (bVar3) {
      uVar5 = 0x26;
    }
    uVar8 = CONCAT44(uVar5 << 4,(uVar6 & 0xff | 0xffc00300) << 8 | *param_1);
  }
  uVar6 = (uint)uVar8;
  if ((param_4 == 0xe4) && (param_5 == '\0')) goto LAB_1000ba8b;
  bVar3 = FUN_1000bad7((int)param_1,uVar6);
  uVar5 = FUN_1000b694(extraout_ECX,param_2,0xffff);
  if (-1 < (int)uVar6) {
    if (bVar3) {
      pbVar2 = (byte *)((int)param_1 + ((int)uVar6 >> 3) + 0x14);
      *pbVar2 = *pbVar2 | '\x01' << (uVar6 & 7);
    }
    else {
      pbVar2 = (byte *)((int)param_1 + ((int)uVar6 >> 3) + 0x14);
      *pbVar2 = *pbVar2 & ~('\x01' << (uVar6 & 7));
    }
  }
  FUN_1000185b(param_2,uVar5,0x100100,0x2902,uVar6,(int)(uVar8 >> 0x20),0);
  if (param_4 != 0xe4) {
    FUN_1000185b(param_2,uVar5,0x130700,0xc602,uVar5,0,(uint)param_4);
  }
  if (param_5 == '\x01') {
    uVar8 = CONCAT44(0x110,param_1[1]) | 0x80000000;
    uVar6 = 0x5702;
LAB_1000ba76:
    FUN_1000185b(param_2,uVar5,0x100700,uVar6,(uint)uVar8,(int)(uVar8 >> 0x20),0);
  }
  else {
    if (param_5 == '\x02') {
      uVar8 = CONCAT44(0x100,param_1[1]) | 0x80000000;
      uVar6 = 0x5402;
      goto LAB_1000ba76;
    }
    if (param_5 == '\x03') {
      uVar8 = CONCAT44(0x110,param_1[1]) | 0x80000000;
      uVar6 = 0x5602;
      goto LAB_1000ba76;
    }
  }
  uVar8 = (ulonglong)uVar5;
  param_8 = '\x01';
LAB_1000ba8b:
  uVar6 = (uint)uVar8;
  if ((param_7 != '\0') &&
     ((((int)uVar6 < 0 || (param_8 == '\0')) &&
      (uVar5 = FUN_1000b694(param_1,param_2,0xffff), uVar6 != uVar5)))) {
    FUN_1000185b(param_2,uVar5,0x100100,0x2902,uVar6,(int)(uVar8 >> 0x20),0);
    uVar8 = (ulonglong)uVar5;
  }
  return uVar8;
}

