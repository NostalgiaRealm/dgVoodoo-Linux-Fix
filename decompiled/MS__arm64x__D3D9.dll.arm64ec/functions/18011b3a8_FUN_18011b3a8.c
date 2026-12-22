/*
 * FUN_18011b3a8 at 18011b3a8
 * undefined FUN_18011b3a8(void)
 * Address ranges: 18011b3a8-18011b70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_18011b3a8(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  byte bVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  uint uVar11;
  int extraout_w11;
  code *extraout_x11;
  int extraout_w12;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  byte bVar17;
  int iVar18;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  int local_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  code *local_48;
  
  bVar17 = 0;
  if (((*(int *)(param_1 + 0xf8) == *(int *)(param_2 + 0xf8)) && (*(int *)(param_1 + 0x100) == 0))
     && (*(int *)(param_2 + 0x100) == 2)) {
    uVar4 = *(ushort *)(param_1 + 0x3c);
    uVar5 = *(ushort *)(param_2 + 0x3c);
    local_b0 = 0;
    local_ac = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_c0 = 0;
    local_bc = 0;
    uVar15 = (uint)uVar4;
    uVar13 = (uint)uVar5;
    uVar12 = uVar13 - uVar15;
    if (uVar13 < uVar15) {
      uVar12 = 0;
    }
    uVar14 = (uint)uVar5;
    iVar18 = uVar15 - uVar14;
    if (uVar13 >= uVar15) {
      iVar18 = 0;
    }
    FUN_18011b368(param_2,uVar12,&local_b8,&local_bc,&local_c0);
    FUN_18011b368(param_1,iVar18,&local_ac,&local_b0,&local_b4);
    if (((local_b8 != local_ac || local_bc != local_b0) || local_c0 != local_b4) &&
       ((uVar12 != 0 || (iVar18 != 0)))) {
      iVar18 = 0;
      uVar12 = 0;
      FUN_18011b368(param_2,0,&local_b8,&local_bc,&local_c0);
      FUN_18011b368(param_1,extraout_x1,&local_ac,&local_b0,&local_b4);
    }
    local_6c = *(undefined8 *)(param_1 + 0xe8);
    bVar17 = 1;
    local_78 = 0;
    local_64 = *(int *)(param_1 + 0xf0);
    local_70 = 0;
    if ((*(int *)(param_1 + 0xe8) < 1 || *(int *)(param_1 + 0xec) < 1) || local_64 < 1) {
      local_64 = 0;
      local_6c = 0;
    }
    local_a8 = *(uint *)(param_2 + 0xc0);
    uStack_a4 = *(uint *)(param_2 + 0xc4);
    local_a0 = *(ulonglong *)(param_2 + 200);
    local_98 = *(ulonglong *)(param_2 + 0xd0);
    if ((*(int *)(param_2 + 0xcc) <= (int)local_a8 || *(int *)(param_2 + 0xd0) <= (int)uStack_a4) ||
        *(int *)(param_2 + 0xd4) <= *(int *)(param_2 + 200)) {
      local_98 = 0;
      local_a8 = 0;
      uStack_a4 = 0;
      local_a0 = 0;
    }
    FUN_18011b0b8(&local_78,&local_60,&local_a8);
    uVar13 = (uint)uVar4;
    if (uVar14 < uVar4) {
      uVar13 = uVar14;
    }
    uVar15 = 0;
    bVar6 = false;
    if (uVar13 != 0) {
      local_bc = (1 << (ulonglong)(uVar12 & 0x1f)) - 1;
      local_88 = uStack_4c & local_bc;
      local_90 = local_50 & local_bc;
      local_bc = uStack_54 & local_bc;
      local_84 = uStack_4c;
      local_48 = (code *)__hybrid_os_arm64x_dispatch_icall;
      local_c0 = uStack_54;
      local_8c = local_50;
      local_b8 = local_58;
      local_b4 = uStack_5c;
      local_b0 = local_60;
      local_ac = uVar12;
      local_80 = iVar18;
      local_7c = uVar13;
      do {
        if (bVar17 == 0) break;
        uVar12 = uVar15 + local_ac;
        local_a8 = (int)local_b0 >> (uVar12 & 0x1f);
        uStack_a4 = (int)local_b4 >> (uVar12 & 0x1f);
        iVar18 = (int)local_b8 >> (uVar12 & 0x1f);
        iVar1 = (int)local_c0 >> (uVar12 & 0x1f);
        if (local_bc != 0) {
          iVar1 = iVar1 + 1;
        }
        local_a0 = CONCAT44(iVar1,iVar18);
        iVar2 = (int)local_8c >> (uVar12 & 0x1f);
        if (local_90 != 0) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = (int)local_84 >> (uVar12 & 0x1f);
        if (local_88 != 0) {
          iVar3 = iVar3 + 1;
        }
        local_98 = CONCAT44(iVar3,iVar2);
        if (((int)local_a8 < iVar1 && (int)uStack_a4 < iVar2) && iVar18 < iVar3) {
          uVar13 = uVar15 + local_80;
          lVar8 = *(longlong *)(param_2 + 0x40 + (ulonglong)uVar12 * 8);
          lVar16 = *(longlong *)(param_1 + 0x40 + (ulonglong)uVar13 * 8);
          if (lVar8 != 0) {
            FUN_180131ed0(lVar8,*(undefined1 *)(lVar8 + 0x60));
          }
          if (*(longlong *)(*(longlong *)(lVar16 + 0x88) + 0xe0) != 0) {
            FUN_180131ed0(lVar16,*(undefined1 *)(lVar16 + 0x60));
          }
          uVar14 = local_a8;
          uVar11 = uStack_a4;
          uVar9 = FUN_1801042d0(*(undefined4 *)(param_1 + 0xf8));
          if ((uVar9 & 1) != 0) {
            local_a8 = uVar14 & 0xfffffffc;
            local_a0 = CONCAT44(extraout_w12 + 3,(undefined4)local_a0) & 0xfffffffcffffffff;
            local_98 = CONCAT44(local_98._4_4_,extraout_w11 + 3) & 0xfffffffffffffffc;
            uStack_a4 = uVar11 & 0xfffffffc;
          }
          uVar10 = (*local_48)();
          bVar7 = (*extraout_x11)(uVar10,uVar13,uVar12,*(undefined8 *)(param_1 + 0xe0),
                                  *(undefined8 *)(param_2 + 0xe0),&local_a8);
          bVar17 = bVar7 & bVar17;
          bVar6 = true;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < local_7c);
    }
    *(undefined8 *)(param_2 + 0xc0) = 0;
    *(undefined8 *)(param_2 + 200) = 0;
    *(undefined8 *)(param_2 + 0xd0) = 0;
    if (bVar6) {
      lVar8 = 0;
      if (*(longlong *)(param_1 + 0x18) != 0) {
        lVar8 = *(longlong *)(param_1 + 0x18) + -0x6838;
      }
      FUN_18010a498(lVar8,param_1);
    }
  }
  return bVar17;
}

