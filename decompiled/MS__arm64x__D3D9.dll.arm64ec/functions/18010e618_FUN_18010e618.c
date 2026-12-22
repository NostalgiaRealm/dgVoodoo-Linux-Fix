/*
 * FUN_18010e618 at 18010e618
 * undefined FUN_18010e618(void)
 * Address ranges: 18010e618-18010ea07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18010e618(uint *param_1,undefined8 param_2,ushort param_3,char param_4,char param_5,
                       byte param_6,char param_7,char param_8)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  byte bVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 local_60;
  
  bVar1 = 0x3ff < (ushort)(param_3 - 0x26);
  uVar3 = param_3;
  if (bVar1) {
    uVar3 = 0xfffe;
  }
  bVar1 = !bVar1;
  uVar5 = (uint)param_3;
  if (param_6 == 0) {
LAB_18010e834:
    local_60 = 0;
    do {
      if (param_1[local_60 + 6] == uVar5) {
        uVar8 = 0;
        goto LAB_18010e868;
      }
      uVar8 = (int)local_60 + 1;
      local_60 = (ulonglong)uVar8;
    } while (uVar8 < 0x10);
    uVar8 = uVar5 << 4;
    local_60 = (ulonglong)(*param_1 | 0x80000000);
LAB_18010e868:
    local_60 = local_60 | (ulonglong)uVar8 << 0x20;
    uVar13 = local_60;
  }
  else {
    lVar12 = ((ulonglong)(uint)param_6 - 1) * 2;
    uVar2 = *(ushort *)(&DAT_180222d50 + lVar12);
    uVar8 = (uint)uVar2;
    uVar13 = 0;
    do {
      if (param_1[uVar13 + 0x16] == (uint)uVar2) goto LAB_18010e6e8;
      uVar6 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar6;
    } while (uVar6 < 0x10);
    uVar8 = (uint)uVar2;
    uVar13 = FUN_18010eac8(param_1,param_2,uVar2,0);
    *(undefined2 *)((longlong)param_1 + lVar12 + 0xa8) = 0xffff;
LAB_18010e6e8:
    uVar6 = (uint)uVar13;
    if (*(ushort *)((longlong)param_1 + lVar12 + 0xa8) != uVar5) {
      *(ushort *)((longlong)param_1 + lVar12 + 0xa8) = uVar3;
      if (uVar8 == 1099) {
        FUN_1801030c8(param_2,0x890200000210,uVar13 & 0xffffffff,*param_1 | 0x80000000,0x44c0,0);
        iVar9 = 0x44ac;
        uVar8 = *param_1 | (uVar6 & 0xff | 0xc00200) << 8;
LAB_18010e764:
        FUN_1801030c8(param_2,0x890200000210,uVar13 & 0xffffffff,uVar8,iVar9,0);
      }
      else if ((uVar8 - 0x429 & 0xffff) < 4) {
        iVar9 = (uint)param_6 * 4 + 0x428c;
        uVar8 = *param_1 | 0x80000000;
        goto LAB_18010e764;
      }
      if (bVar1) {
        if (uVar5 != 0x26) {
          FUN_1801030c8(param_2,0x810200012010,uVar13 & 0xffffffff,0xffffffff,0,uVar5 - 0x26);
        }
        FUN_1801030c8(param_2,0xf8810200012010,uVar13 & 0xffffffff,0xffffffff,0,0x400);
      }
      FUN_1801030c8(param_2,0x8d0200000000,uVar13 & 0xffffffff,uVar6 | (uVar6 | 0xffc00000) << 8,0,0
                   );
      if (bVar1) {
        FUN_1801030c8(param_2,0x470200100000,uVar13 & 0xffffffff,param_1[1] | 0x80000000,0x1e0,0);
      }
    }
    if (uVar6 == 0xffffffff) goto LAB_18010e834;
    uVar6 = *param_1 | (uVar6 & 0xff | 0xc00300) << 8;
    uVar8 = 0x26;
    if (!bVar1) {
      uVar8 = uVar5;
    }
    uVar8 = uVar8 << 4;
    local_60 = CONCAT44(uVar8,uVar6);
    uVar13 = (ulonglong)uVar6;
  }
  uVar6 = (uint)uVar13;
  uVar5 = uVar6;
  if (param_4 == -0x1c && param_5 == '\0') goto LAB_18010e998;
  cVar4 = FUN_18010ea88(param_1,uVar13 & 0xffffffff);
  uVar5 = FUN_18010e4d8(param_1,param_2,0xffff);
  if (-1 < (int)uVar6) {
    iVar9 = (int)uVar6 >> 3;
    if (cVar4 == '\0') {
      bVar11 = *(byte *)((longlong)param_1 + (longlong)iVar9 + 0x14) &
               ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
    else {
      bVar11 = *(byte *)((longlong)param_1 + (longlong)iVar9 + 0x14) |
               (byte)(1 << (ulonglong)(uVar6 & 7));
    }
    *(byte *)((longlong)param_1 + (longlong)iVar9 + 0x14) = bVar11;
  }
  FUN_1801030c8(param_2,0x290200100100,uVar5,uVar13 & 0xffffffff,uVar8,0);
  if (param_4 != -0x1c) {
    FUN_1801030c8(param_2,0xc60200130700,uVar5,uVar5,0);
  }
  if (param_5 == '\x01') {
    uVar7 = 0x570200100700;
LAB_18010e964:
    uVar10 = 0x110;
LAB_18010e968:
    FUN_1801030c8(param_2,uVar7,uVar5,param_1[1] | 0x80000000,uVar10,0);
  }
  else {
    if (param_5 == '\x02') {
      uVar10 = 0x100;
      uVar7 = 0x540200100700;
      goto LAB_18010e968;
    }
    if (param_5 == '\x03') {
      uVar7 = 0x560200100700;
      goto LAB_18010e964;
    }
  }
  local_60 = (ulonglong)uVar5;
  uVar8 = 0;
  param_8 = '\x01';
LAB_18010e998:
  if ((param_7 != '\0') &&
     ((((int)uVar5 < 0 || (param_8 == '\0')) &&
      (uVar6 = FUN_18010e4d8(param_1,param_2,0xffff), uVar5 != uVar6)))) {
    FUN_1801030c8(param_2,0x290200100100,uVar6,uVar5,uVar8,0);
    local_60 = (ulonglong)uVar6;
  }
  return local_60;
}

