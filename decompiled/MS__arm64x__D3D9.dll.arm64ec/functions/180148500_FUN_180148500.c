/*
 * FUN_180148500 at 180148500
 * undefined FUN_180148500(void)
 * Address ranges: 180148500-1801489b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180148500(longlong param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  longlong *plVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong lStack_68;
  undefined1 auStack_60 [16];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  longlong local_38;
  
  bVar3 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar7 = *(longlong *)(param_1 + 0xf7e0);
    if (lVar7 != 0) {
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar11 = 0xdfffffffffffffff;
      if ((*(uint *)(*(longlong *)(lVar7 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar11 = 0x9fffffffffffffff;
      }
      uVar11 = *(ulonglong *)(param_1 + 0xfe0) & uVar11;
      uVar9 = uVar11 >> 0x34;
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar9 = 7;
      }
      uVar9 = (uVar11 ^ uVar9 << 0x34) & 0xff8fffffffffffff ^ uVar9 << 0x34;
      uVar11 = uVar9 >> 0x38;
      if (!bVar3) {
        uVar11 = 0;
      }
      uVar9 = (uVar9 ^ uVar11 << 0x38) & 0xfeffffffffffffff ^ uVar11 << 0x38;
      uVar11 = uVar9 >> 0x39;
      if (*(char *)(*(longlong *)(lVar7 + 8) + 0x126d) == '\x03') {
        uVar11 = 0;
      }
      uVar8 = (uVar9 ^ uVar11 << 0x39) & 0xfdffffffffffffff ^ uVar11 << 0x39;
      uVar9 = uVar8 >> 0x3c;
      if (*(char *)(param_1 + 0x766e) == '\0') {
        uVar9 = 0;
      }
      uVar9 = (uVar8 ^ uVar9 << 0x3c) & 0xefffffffffffffff ^ uVar9 << 0x3c;
      if ((uVar11 & 1) == 0) {
        uVar9 = uVar9 & 0xf3ffffffffffffff;
      }
      plVar4 = (longlong *)
               FUN_18015f410(lVar7 + 0x10,auStack_60,uVar9,*(undefined8 *)(param_1 + 0xea0));
      lStack_88 = plVar4[1];
      lVar7 = *plVar4;
      lVar14 = plVar4[3];
      lVar12 = plVar4[2];
      lStack_68 = plVar4[5];
      lVar13 = plVar4[4];
      local_78._0_4_ = (uint)lVar14;
      local_78._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
      local_80._0_4_ = (int)lVar12;
      local_80._4_4_ = (int)((ulonglong)lVar12 >> 0x20);
      bVar3 = lVar7 != 0;
      local_70._0_4_ = (int)lVar13;
      local_70._4_4_ = (int)((ulonglong)lVar13 >> 0x20);
      local_48._0_4_ = (uint)local_78;
      local_48._4_4_ = local_78._4_4_;
      uStack_50._0_4_ = (int)local_80;
      uStack_50._4_4_ = local_80._4_4_;
      local_38._0_4_ = (uint)lStack_68;
      local_40._0_4_ = (int)local_70;
      local_40._4_4_ = local_70._4_4_;
      local_80 = lVar12;
      local_78 = lVar14;
      local_70 = lVar13;
      goto LAB_180148894;
    }
    lVar7 = 0x1012c;
    if (*(longlong *)(param_1 + 0xf910) != 0) {
      lVar7 = 0x10154;
    }
    if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + lVar7) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar11 = 0xdfffffffffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7594)) == 0) {
      uVar11 = 0x9fffffffffffffff;
    }
    uVar11 = *(ulonglong *)(param_1 + 0xfe0) & uVar11;
    uVar9 = uVar11 >> 0x34;
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar9 = 7;
    }
    uVar9 = (uVar11 ^ uVar9 << 0x34) & 0xff8fffffffffffff ^ uVar9 << 0x34;
    uVar11 = uVar9 >> 0x38;
    if (!bVar2) {
      uVar11 = 0;
    }
    uVar9 = (uVar9 ^ uVar11 << 0x38) & 0xfeffffffffffffff ^ uVar11 << 0x38;
    uVar11 = uVar9 >> 0x3c;
    if (*(char *)(param_1 + 0x766e) == '\0') {
      uVar11 = 0;
    }
    uVar11 = (uVar9 ^ uVar11 << 0x3c) & 0xefffffffffffffff ^ uVar11 << 0x3c;
    if ((uVar9 >> 0x39 & 1) == 0) {
      uVar11 = uVar11 & 0xf3ffffffffffffff;
    }
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
       || (uVar5 = 0,
          *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100))
       ) {
      uVar5 = 1;
    }
    plVar4 = (longlong *)
             FUN_18015f7b0(param_1 + 0xf748,auStack_60,param_1 + 0xf18,uVar11,param_2,uVar5,
                           *(undefined1 *)(param_1 + 0xab));
    lStack_88 = plVar4[1];
    lVar7 = *plVar4;
    lVar14 = plVar4[3];
    lVar12 = plVar4[2];
    lStack_68 = plVar4[5];
    lVar13 = plVar4[4];
    if (lVar7 != 0) {
      local_70._0_4_ = (int)lVar13;
      local_70._4_4_ = (int)((ulonglong)lVar13 >> 0x20);
      local_78._0_4_ = (uint)lVar14;
      local_78._4_4_ = (int)((ulonglong)lVar14 >> 0x20);
      local_80._0_4_ = (int)lVar12;
      local_80._4_4_ = (int)((ulonglong)lVar12 >> 0x20);
      local_48._0_4_ = (uint)local_78;
      local_48._4_4_ = local_78._4_4_;
      uStack_50._0_4_ = (int)local_80;
      uStack_50._4_4_ = local_80._4_4_;
      local_38._0_4_ = (uint)lStack_68;
      local_40._0_4_ = (int)local_70;
      local_40._4_4_ = local_70._4_4_;
      local_80 = lVar12;
      local_78 = lVar14;
      local_70 = lVar13;
      goto LAB_180148894;
    }
  }
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if (4 < param_2) {
      param_2 = 4;
    }
    lVar7 = *(longlong *)(param_1 + 0xf6f8);
    if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar7 + 0xc0)) ||
       (bVar2 = false, *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar7 + 0x100))) {
      bVar2 = true;
    }
    iVar6 = 10;
    if (!bVar2) {
      iVar6 = 0;
    }
    iVar1 = 5;
    if (*(char *)(param_1 + 0x7660) == '\0') {
      iVar1 = iVar6;
    }
    lVar7 = *(longlong *)
             (lVar7 + (ulonglong)(uint)(*(int *)(&DAT_18022aa28 + (ulonglong)param_2 * 4) + iVar1) *
                      8 + 8);
    lVar12 = (ulonglong)(uint)(*(int *)(&DAT_18022aa28 + (ulonglong)param_2 * 4) + iVar1) * 0x28;
    uStack_50 = *(longlong *)(lVar12 + 0x18022b608);
    lStack_88 = *(longlong *)(&DAT_18022b600 + lVar12);
    local_40 = *(longlong *)(lVar12 + 0x18022b618);
    local_48 = *(longlong *)(&DAT_18022b610 + lVar12);
    local_38 = *(longlong *)(lVar12 + 0x18022b620);
  }
  else {
    if (((*(longlong *)(param_1 + 0xfcc8) == 0) && (*(longlong *)(param_1 + 0xfcd0) == 0)) &&
       (*(longlong *)(param_1 + 0xfcd8) == 0)) {
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x80);
    }
    else {
      lVar7 = *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x90);
    }
    local_40 = 0;
    local_38 = 0;
    lStack_88 = 1;
    uStack_50 = 0;
    local_48 = 0;
  }
  local_78 = local_48;
  local_80 = uStack_50;
  local_70 = local_40;
  lStack_68 = local_38;
LAB_180148894:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar7) {
    *(longlong *)(param_1 + 0xf8f8) = lVar7;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10178) < (uint)local_38 | *(byte *)(param_1 + 0x1018c);
    if ((((local_48._4_4_ == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((local_40._4_4_ == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       (((int)local_40 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar10 = 0;
    }
    else {
      bVar10 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar10;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10168) < (uint)local_48 | *(byte *)(param_1 + 0x10191);
    if (((int)uStack_50 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar10 = 0;
    }
    else {
      bVar10 = 1;
    }
    if ((uStack_50._4_4_ != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar10 = 1;
    }
    *(byte *)(param_1 + 0x10193) = bVar10 | *(byte *)(param_1 + 0x10193);
    *(longlong *)(param_1 + 0x10160) = local_80;
    *(longlong *)(param_1 + 0x10158) = lStack_88;
    *(longlong *)(param_1 + 0x10170) = local_70;
    *(longlong *)(param_1 + 0x10168) = local_78;
    *(longlong *)(param_1 + 0x10178) = lStack_68;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar3;
}

