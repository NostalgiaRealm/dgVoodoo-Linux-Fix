/*
 * FUN_180149030 at 180149030
 * undefined FUN_180149030(void)
 * Address ranges: 180149030-1801494cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180149030(longlong param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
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
  
  bVar4 = true;
  if ((*(char *)(param_1 + 0xf688) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  lVar7 = 0;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    lVar7 = *(longlong *)(param_1 + 0xf7e0);
    if (lVar7 == 0) {
      lVar7 = 0x1012c;
      if (*(longlong *)(param_1 + 0xf910) != 0) {
        lVar7 = 0x10154;
      }
      if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + lVar7) != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar12 = 0xdfffffffffffffff;
      if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7594)) == 0) {
        uVar12 = 0x9fffffffffffffff;
      }
      uVar12 = *(ulonglong *)(param_1 + 0xfe0) & uVar12;
      uVar10 = uVar12 >> 0x34;
      if (*(char *)(param_1 + 0x765e) == '\0') {
        uVar10 = 7;
      }
      uVar10 = (uVar12 ^ uVar10 << 0x34) & 0xff8fffffffffffff ^ uVar10 << 0x34;
      uVar12 = uVar10 >> 0x38;
      if (!bVar3) {
        uVar12 = 0;
      }
      uVar10 = (uVar10 ^ uVar12 << 0x38) & 0xfeffffffffffffff ^ uVar12 << 0x38;
      uVar12 = uVar10 >> 0x3c;
      if (*(char *)(param_1 + 0x766f) == '\0') {
        uVar12 = 0;
      }
      uVar12 = (uVar10 ^ uVar12 << 0x3c) & 0xefffffffffffffff ^ uVar12 << 0x3c;
      if ((uVar10 >> 0x39 & 1) == 0) {
        uVar12 = uVar12 & 0xf3ffffffffffffff;
      }
      if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0xc0))
         || (uVar6 = 0,
            *(longlong *)(param_1 + 0xf8f0) ==
            *(longlong *)(*(longlong *)(param_1 + 0xf6f8) + 0x100))) {
        uVar6 = 1;
      }
      plVar5 = (longlong *)
               FUN_18015fbe8(param_1 + 0xf748,auStack_60,param_1 + 0xf18,uVar12,param_2,uVar6,
                             *(undefined1 *)(param_1 + 0xab));
      lStack_88 = plVar5[1];
      lVar7 = *plVar5;
      local_78 = plVar5[3];
      local_80 = plVar5[2];
      lStack_68 = plVar5[5];
      local_70 = plVar5[4];
      goto LAB_180149314;
    }
    if ((*(int *)(param_1 + 0x7650) == 0) || (*(int *)(param_1 + 0x1012c) != 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    uVar12 = 0xdfffffffffffffff;
    if ((*(uint *)(*(longlong *)(lVar7 + 8) + 0x1214) & *(uint *)(param_1 + 0x7594)) == 0) {
      uVar12 = 0x9fffffffffffffff;
    }
    uVar12 = *(ulonglong *)(param_1 + 0xfe0) & uVar12;
    uVar10 = uVar12 >> 0x34;
    if (*(char *)(param_1 + 0x765e) == '\0') {
      uVar10 = 7;
    }
    uVar10 = (uVar12 ^ uVar10 << 0x34) & 0xff8fffffffffffff ^ uVar10 << 0x34;
    uVar12 = uVar10 >> 0x38;
    if (!bVar4) {
      uVar12 = 0;
    }
    uVar10 = (uVar10 ^ uVar12 << 0x38) & 0xfeffffffffffffff ^ uVar12 << 0x38;
    uVar12 = uVar10 >> 0x39;
    if (*(char *)(*(longlong *)(lVar7 + 8) + 0x126d) == '\x03') {
      uVar12 = 0;
    }
    uVar9 = (uVar10 ^ uVar12 << 0x39) & 0xfdffffffffffffff ^ uVar12 << 0x39;
    uVar10 = uVar9 >> 0x3c;
    if (*(char *)(param_1 + 0x766f) == '\0') {
      uVar10 = 0;
    }
    uVar10 = (uVar9 ^ uVar10 << 0x3c) & 0xefffffffffffffff ^ uVar10 << 0x3c;
    if ((uVar12 & 1) == 0) {
      uVar10 = uVar10 & 0xf3ffffffffffffff;
    }
    plVar5 = (longlong *)
             FUN_18015f868(lVar7 + 0x10,auStack_60,uVar10,*(undefined8 *)(param_1 + 0xea0));
    lStack_88 = plVar5[1];
    lVar7 = *plVar5;
    local_78 = plVar5[3];
    local_80 = plVar5[2];
    lStack_68 = plVar5[5];
    local_70 = plVar5[4];
    bVar4 = lVar7 != 0;
  }
  else {
LAB_180149314:
    if (lVar7 == 0) {
      if (*(char *)(param_1 + 0x7662) == '\0') {
        if (4 < param_2) {
          param_2 = 4;
        }
        lVar7 = *(longlong *)(param_1 + 0xf6f8);
        if ((*(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar7 + 0xc0)) ||
           (iVar8 = 0, *(longlong *)(param_1 + 0xf8f0) == *(longlong *)(lVar7 + 0x100))) {
          iVar8 = 10;
        }
        iVar1 = 5;
        if (*(char *)(param_1 + 0x7660) == '\0') {
          iVar1 = iVar8;
        }
        lVar7 = *(longlong *)
                 (lVar7 + (ulonglong)
                          (uint)(*(int *)(&DAT_180223a38 + (ulonglong)param_2 * 4) + iVar1) * 8 + 8)
        ;
        lVar2 = (ulonglong)(uint)(*(int *)(&DAT_180223a38 + (ulonglong)param_2 * 4) + iVar1) * 0x28;
        uStack_50 = *(longlong *)(lVar2 + 0x180224618);
        lStack_88 = *(longlong *)(&DAT_180224610 + lVar2);
        local_40 = *(longlong *)(lVar2 + 0x180224628);
        local_48 = *(longlong *)(&DAT_180224620 + lVar2);
        local_38 = *(longlong *)(&DAT_180224630 + lVar2);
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
      goto LAB_180149184;
    }
  }
  uStack_50._0_4_ = (int)local_80;
  uStack_50._4_4_ = local_80._4_4_;
  local_48._0_4_ = (uint)local_78;
  local_48._4_4_ = local_78._4_4_;
  local_40._0_4_ = (int)local_70;
  local_40._4_4_ = local_70._4_4_;
  local_38._0_4_ = (uint)lStack_68;
LAB_180149184:
  *(undefined1 *)(param_1 + 0xf688) = 0;
  if (*(longlong *)(param_1 + 0xf8f8) != lVar7) {
    *(longlong *)(param_1 + 0xf8f8) = lVar7;
    *(byte *)(param_1 + 0x1018c) =
         *(uint *)(param_1 + 0x10178) < (uint)local_38 | *(byte *)(param_1 + 0x1018c);
    if ((((local_48._4_4_ == 0) || (*(int *)(param_1 + 0x1016c) != 0)) &&
        ((local_40._4_4_ == 0 || (*(int *)(param_1 + 0x10174) != 0)))) &&
       (((int)local_40 == 0 || (*(int *)(param_1 + 0x10170) != 0)))) {
      bVar11 = 0;
    }
    else {
      bVar11 = 1;
    }
    *(byte *)(param_1 + 0x1018d) = *(byte *)(param_1 + 0x1018d) | bVar11;
    *(byte *)(param_1 + 0x10191) =
         *(uint *)(param_1 + 0x10168) < (uint)local_48 | *(byte *)(param_1 + 0x10191);
    if (((int)uStack_50 == 0) || (*(int *)(param_1 + 0x10160) != 0)) {
      bVar11 = 0;
    }
    else {
      bVar11 = 1;
    }
    if ((uStack_50._4_4_ != 0) && (*(int *)(param_1 + 0x10164) == 0)) {
      bVar11 = 1;
    }
    *(byte *)(param_1 + 0x10193) = bVar11 | *(byte *)(param_1 + 0x10193);
    *(longlong *)(param_1 + 0x10160) = local_80;
    *(longlong *)(param_1 + 0x10158) = lStack_88;
    *(longlong *)(param_1 + 0x10170) = local_70;
    *(longlong *)(param_1 + 0x10168) = local_78;
    *(longlong *)(param_1 + 0x10178) = lStack_68;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  return bVar4;
}

