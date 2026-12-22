/*
 * FUN_18000ca20 at 18000ca20
 * ulonglong __fastcall FUN_18000ca20(uint * param_1, longlong * param_2, ushort param_3, byte param_4, char param_5, byte param_6, char param_7, char param_8)
 * Address ranges: 18000ca20-18000ce21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000ca20(uint *param_1,longlong *param_2,ushort param_3,byte param_4,char param_5,
                       byte param_6,char param_7,char param_8)

{
  byte *pbVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  ushort uVar9;
  bool bVar10;
  int iVar11;
  
  uVar6 = (uint)param_3;
  bVar10 = 0x3ff < (ushort)(param_3 - 0x26);
  uVar9 = param_3;
  if (bVar10) {
    uVar9 = 0xfffe;
  }
  if (param_6 == 0) {
LAB_18000cc74:
    uVar3 = 0;
    do {
      if (param_1[uVar3 + 6] == uVar6) {
        uVar6 = 0;
        goto LAB_18000cc8d;
      }
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
    } while (uVar5 < 0x10);
    uVar3 = (ulonglong)(*param_1 | 0x80000000);
  }
  else {
    uVar4 = (ulonglong)param_6;
    uVar3 = 0;
    uVar7 = *(ushort *)(&DAT_1800ff386 + uVar4 * 2);
    do {
      if (param_1[uVar3 + 0x16] == (uint)uVar7) goto LAB_18000cab9;
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
    } while (uVar5 < 0x10);
    uVar3 = FUN_18000ce24((longlong)param_1,0x3ff,uVar7,'\0');
    *(undefined2 *)((longlong)param_1 + uVar4 * 2 + 0xa6) = 0xffff;
LAB_18000cab9:
    uVar5 = (uint)uVar3;
    if (*(ushort *)((longlong)param_1 + uVar4 * 2 + 0xa6) != param_3) {
      *(ushort *)((longlong)param_1 + uVar4 * 2 + 0xa6) = uVar9;
      if (uVar7 == 1099) {
        FUN_180001978(param_2,0x890200000210,uVar5,*param_1 | 0x80000000,0x44c0,0);
        uVar8 = (uVar5 & 0xff | 0xffc00200) << 8 | *param_1;
        iVar11 = 0x44ac;
LAB_18000cb70:
        FUN_180001978(param_2,0x890200000210,uVar5,uVar8,iVar11,0);
      }
      else if ((ushort)(uVar7 - 0x429) < 4) {
        uVar8 = *param_1 | 0x80000000;
        iVar11 = (uint)param_6 * 4 + 0x428c;
        goto LAB_18000cb70;
      }
      if (!bVar10) {
        if (param_3 != 0x26) {
          FUN_180001978(param_2,0x810200012010,uVar5,-1,0,uVar6 - 0x26);
        }
        FUN_180001978(param_2,0xf8810200012010,uVar5,-1,0,0x400);
      }
      FUN_180001978(param_2,0x8d0200000000,uVar5,(uVar5 | 0xffc00000) << 8 | uVar5,0,0);
      if (!bVar10) {
        FUN_180001978(param_2,0x470200100000,uVar5,param_1[1] | 0x80000000,0x1e0,0);
      }
    }
    if (uVar5 == 0xffffffff) goto LAB_18000cc74;
    uVar3 = (ulonglong)((uVar5 & 0xff | 0xffc00300) << 8 | *param_1);
    if (!bVar10) {
      uVar6 = 0x26;
    }
  }
  uVar6 = uVar6 << 4;
LAB_18000cc8d:
  if ((param_4 == 0xe4) && (param_5 == '\0')) goto LAB_18000cdb6;
  uVar5 = (uint)uVar3;
  if ((int)uVar5 < 0) {
    bVar10 = false;
  }
  else {
    pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar5 >> 3) + 0x14);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
    bVar10 = (bVar2 >> (uVar5 & 7) & 1) != 0;
  }
  uVar3 = FUN_18000c974(param_1,param_2,0xffff);
  if (-1 < (int)uVar5) {
    if (bVar10) {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar5 >> 3) + 0x14);
      *pbVar1 = *pbVar1 | '\x01' << (uVar5 & 7);
    }
    else {
      pbVar1 = (byte *)((longlong)param_1 + ((longlong)(int)uVar5 >> 3) + 0x14);
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar5 & 7));
    }
  }
  uVar8 = (uint)uVar3;
  FUN_180001978(param_2,0x290200100100,uVar8,uVar5,uVar6,0);
  if (param_4 != 0xe4) {
    FUN_180001978(param_2,0xc60200130700,uVar8,uVar8,0,(uint)param_4);
  }
  if (param_5 == '\x01') {
    uVar4 = 0x570200100700;
LAB_18000cd83:
    iVar11 = 0x110;
LAB_18000cd90:
    FUN_180001978(param_2,uVar4,uVar8,param_1[1] | 0x80000000,iVar11,0);
  }
  else {
    if (param_5 == '\x02') {
      uVar4 = 0x540200100700;
      iVar11 = 0x100;
      goto LAB_18000cd90;
    }
    if (param_5 == '\x03') {
      uVar4 = 0x560200100700;
      goto LAB_18000cd83;
    }
  }
  uVar6 = 0;
  uVar3 = uVar3 & 0xffffffff;
  param_8 = '\x01';
LAB_18000cdb6:
  if ((param_7 != '\0') && ((uVar5 = (uint)uVar3, (int)uVar5 < 0 || (param_8 == '\0')))) {
    uVar4 = FUN_18000c974(param_1,param_2,0xffff);
    if (uVar5 != (uint)uVar4) {
      FUN_180001978(param_2,0x290200100100,(uint)uVar4,uVar5,uVar6,0);
      uVar6 = 0;
      uVar3 = uVar4 & 0xffffffff;
    }
  }
  return uVar3 | (ulonglong)uVar6 << 0x20;
}

