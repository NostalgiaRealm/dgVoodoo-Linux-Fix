/*
 * FUN_10016660 at 10016660
 * undefined FUN_10016660(void)
 * Address ranges: 10016660-10016a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10016660(uint *param_1,undefined4 param_2,ushort param_3,char param_4,char param_5,
                      uint param_6,char param_7,char param_8)

{
  ushort *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  ushort uVar9;
  uint uVar10;
  uint extraout_w13;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined1 auVar16 [12];
  undefined8 local_50;
  
  uVar5 = param_6 & 0xff;
  uVar13 = (uint)param_3;
  if ((param_6 & 0xff) == 0) {
LAB_10016874:
    uVar5 = 0;
    do {
      if (param_1[uVar5 + 6] == uVar13) {
        local_50 = (ulonglong)uVar5;
        goto LAB_100168b4;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x10);
    local_50 = CONCAT44(uVar13 << 4,*param_1) | 0x80000000;
LAB_100168b4:
    iVar15 = (int)(local_50 >> 0x20);
    uVar12 = local_50 & 0xffffffff;
  }
  else {
    uVar11 = 0;
    uVar9 = *(ushort *)(&DAT_10185b0e + (param_6 & 0xff) * 2);
    uVar10 = (uint)uVar9;
    do {
      if (param_1[uVar11 + 0x16] == (uint)uVar9) {
        uVar12 = (ulonglong)uVar11;
        goto LAB_1001670c;
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 < 0x10);
    auVar16 = FUN_10016b38(param_1,uVar5,uVar9,0);
    uVar5 = auVar16._8_4_;
    uVar12 = auVar16._0_8_ & 0xffffffff;
    *(undefined2 *)((int)param_1 + (uVar5 & 0xff) * 2 + 0xa6) = 0xffff;
    uVar10 = extraout_w13;
LAB_1001670c:
    puVar1 = (ushort *)((int)param_1 + (uVar5 & 0xff) * 2 + 0xa6);
    uVar11 = (uint)uVar12;
    if (*puVar1 != param_3) {
      uVar9 = param_3;
      if (0x3ff < (ushort)(param_3 - 0x26)) {
        uVar9 = 0xfffe;
      }
      *puVar1 = uVar9;
      if (uVar10 == 1099) {
        FUN_100024a0(param_2,0x890200000210,uVar12,*param_1 | 0x80000000,0x44c0,0);
        iVar15 = 0x44ac;
        uVar5 = *param_1 | (uVar11 & 0xff | 0xffc00200) << 8;
LAB_10016794:
        FUN_100024a0(param_2,0x890200000210,uVar12,uVar5,iVar15,0);
      }
      else if ((uVar10 - 0x429 & 0xffff) < 4) {
        iVar15 = (uVar5 & 0xff) * 4 + 0x428c;
        uVar5 = *param_1 | 0x80000000;
        goto LAB_10016794;
      }
      if ((ushort)(param_3 - 0x26) < 0x400) {
        if (uVar13 != 0x26) {
          FUN_100024a0(param_2,0x810200012010,uVar12,0xffffffff,0,param_3 - 0x26);
        }
        FUN_100024a0(param_2,0xf8810200012010,uVar12,0xffffffff,0,0x400);
      }
      FUN_100024a0(param_2,0x8d0200000000,uVar12,uVar11 | (uVar11 | 0xffc00000) << 8,0,0);
      if ((ushort)(param_3 - 0x26) < 0x400) {
        FUN_100024a0(param_2,0x470200100000,uVar12,param_1[1] | 0x80000000,0x1e0,0);
      }
    }
    if (uVar11 == 0xffffffff) goto LAB_10016874;
    uVar13 = *param_1 | (uVar11 & 0xff | 0xffc00300) << 8;
    uVar12 = (ulonglong)uVar13;
    uVar5 = 0x26;
    if (0x3ff < (ushort)(param_3 - 0x26)) {
      uVar5 = (uint)param_3;
    }
    iVar15 = uVar5 << 4;
    local_50 = CONCAT44(iVar15,uVar13);
  }
  if (param_4 == -0x1c && param_5 == '\0') {
    bVar2 = false;
    uVar14 = uVar12;
    goto LAB_100169f8;
  }
  bVar2 = true;
  cVar4 = FUN_10016af8(param_1,uVar12);
  local_50 = FUN_10016478(param_1,param_2,0xffff);
  uVar14 = local_50 & 0xffffffff;
  uVar5 = (uint)uVar12;
  if (-1 < (int)uVar5) {
    iVar3 = (int)uVar5 >> 3;
    if (cVar4 == '\0') {
      bVar8 = *(byte *)((int)param_1 + iVar3 + 0x14) & ((byte)(1 << (ulonglong)(uVar5 & 7)) ^ 0xff);
    }
    else {
      bVar8 = *(byte *)((int)param_1 + iVar3 + 0x14) | (byte)(1 << (ulonglong)(uVar5 & 7));
    }
    *(byte *)((int)param_1 + iVar3 + 0x14) = bVar8;
  }
  FUN_100024a0(param_2,0x290200100100,uVar14,uVar12,iVar15,0);
  if (param_4 != -0x1c) {
    FUN_100024a0(param_2,0xc60200130700,uVar14,uVar14,0,param_4);
  }
  if (param_5 == '\x01') {
    uVar6 = 0x570200100700;
LAB_100169c8:
    uVar7 = 0x110;
LAB_100169cc:
    FUN_100024a0(param_2,uVar6,uVar14,param_1[1] | 0x80000000,uVar7,0);
  }
  else {
    if (param_5 == '\x02') {
      uVar7 = 0x100;
      uVar6 = 0x540200100700;
      goto LAB_100169cc;
    }
    if (param_5 == '\x03') {
      uVar6 = 0x560200100700;
      goto LAB_100169c8;
    }
  }
  local_50 = local_50 & 0xffffffff;
  iVar15 = 0;
LAB_100169f8:
  if ((param_7 != '\0') &&
     ((((int)(uint)uVar14 < 0 || (!bVar2 && param_8 == '\0')) &&
      (uVar5 = FUN_10016478(param_1,param_2,0xffff), (uint)uVar14 != uVar5)))) {
    FUN_100024a0(param_2,0x290200100100,uVar5,uVar14,iVar15,0);
    local_50 = (ulonglong)uVar5;
  }
  return local_50;
}

