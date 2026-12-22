/*
 * FUN_1000a1ad at 1000a1ad
 * undefined8 __fastcall FUN_1000a1ad(uint * param_1, int * param_2, ushort param_3, byte param_4, char param_5, byte param_6, char param_7)
 * Address ranges: 1000a1ad-1000a4b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 __fastcall
FUN_1000a1ad(uint *param_1,int *param_2,ushort param_3,byte param_4,char param_5,byte param_6,
            char param_7)

{
  byte *pbVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  uint *extraout_ECX;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  
  if ((param_3 < 0x26) || (0x425 < param_3)) {
    bVar2 = false;
    uVar3 = 0xfffe;
  }
  else {
    bVar2 = true;
    uVar3 = param_3;
  }
  if (param_6 == 0) {
LAB_1000a364:
    uVar8 = FUN_1000a152(param_1,param_3);
    uVar6 = (uint)uVar8;
  }
  else {
    uVar4 = (uint)param_6;
    uVar6 = 0;
    uVar5 = *(ushort *)(&DAT_100b2c1e + uVar4 * 2);
    do {
      if (param_1[uVar6 + 0x16] == (uint)uVar5) goto LAB_1000a23b;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    uVar8 = FUN_1000a4c1(param_1,uVar5,'\0');
    uVar6 = (uint)uVar8;
    uVar5 = *(ushort *)(&DAT_100b2c1e + uVar4 * 2);
    *(undefined2 *)((int)param_1 + uVar4 * 2 + 0xa6) = 0xffff;
LAB_1000a23b:
    if (*(ushort *)((int)param_1 + uVar4 * 2 + 0xa6) != param_3) {
      *(ushort *)((int)param_1 + uVar4 * 2 + 0xa6) = uVar3;
      if ((0x428 < uVar5) && (uVar5 < 0x42d)) {
        FUN_10001981(param_2,uVar6,0x210,0x8902,*param_1 | 0x80000000,uVar4 * 4 + 0x428c,0);
      }
      if (bVar2) {
        if (param_3 != 0x26) {
          FUN_10001981(param_2,uVar6,0x12010,0x8102,0xffffffff,0,param_3 - 0x26);
        }
        FUN_10001981(param_2,uVar6,0x12010,0xf88102,0xffffffff,0,0x400);
      }
      FUN_10001981(param_2,uVar6,0,0x8d02,(uVar6 | 0xffc00000) << 8 | uVar6,0,0);
      if (bVar2) {
        FUN_10001981(param_2,uVar6,0x100000,0x4702,param_1[1] | 0x80000000,0x1e0,0);
      }
    }
    if (uVar6 == 0xffffffff) goto LAB_1000a364;
    uVar6 = (uVar6 & 0xff | 0xffc00300) << 8 | *param_1;
    uVar4 = (uint)param_3;
    if (bVar2) {
      uVar4 = 0x26;
    }
    uVar8 = CONCAT44(uVar4 << 4,0x26);
  }
  iVar7 = (int)((ulonglong)uVar8 >> 0x20);
  if ((param_4 == 0xe4) && (param_5 == '\0')) {
    bVar2 = false;
    uVar4 = uVar6;
    goto LAB_1000a466;
  }
  bVar2 = FUN_1000a4b2((int)param_1,uVar6);
  uVar4 = FUN_1000a0c4(extraout_ECX,param_2,0xffff);
  if (-1 < (int)uVar6) {
    if (bVar2) {
      pbVar1 = (byte *)((int)param_1 + ((int)uVar6 >> 3) + 0x14);
      *pbVar1 = *pbVar1 | '\x01' << (uVar6 & 7);
    }
    else {
      pbVar1 = (byte *)((int)param_1 + ((int)uVar6 >> 3) + 0x14);
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar6 & 7));
    }
  }
  FUN_10001981(param_2,uVar4,0x100100,0x2902,uVar6,iVar7,0);
  if (param_4 != 0xe4) {
    FUN_10001981(param_2,uVar4,0x130700,0xc602,uVar4,0,(uint)param_4);
  }
  if (param_5 == '\x01') {
    iVar7 = 0x110;
    uVar6 = param_1[1] | 0x80000000;
    uVar9 = 0x5702;
LAB_1000a450:
    FUN_10001981(param_2,uVar4,0x100700,uVar9,uVar6,iVar7,0);
  }
  else {
    if (param_5 == '\x02') {
      iVar7 = 0x100;
      uVar6 = param_1[1] | 0x80000000;
      uVar9 = 0x5402;
      goto LAB_1000a450;
    }
    if (param_5 == '\x03') {
      iVar7 = 0x110;
      uVar6 = param_1[1] | 0x80000000;
      uVar9 = 0x5602;
      goto LAB_1000a450;
    }
  }
  iVar7 = 0;
  bVar2 = true;
LAB_1000a466:
  if ((param_7 != '\0') &&
     ((((int)uVar4 < 0 || (!bVar2)) &&
      (uVar6 = FUN_1000a0c4(param_1,param_2,0xffff), uVar4 != uVar6)))) {
    FUN_10001981(param_2,uVar6,0x100100,0x2902,uVar4,iVar7,0);
    iVar7 = 0;
    uVar4 = uVar6;
  }
  return CONCAT44(iVar7,uVar4);
}

