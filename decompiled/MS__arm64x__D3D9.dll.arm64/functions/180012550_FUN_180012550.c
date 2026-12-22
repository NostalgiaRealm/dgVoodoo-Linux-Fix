/*
 * FUN_180012550 at 180012550
 * undefined FUN_180012550(void)
 * Address ranges: 180012550-18001288f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180012550(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  byte bVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 extraout_x1;
  uint uVar11;
  uint uVar12;
  int extraout_w12;
  int extraout_w13;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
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
  int local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_74;
  int local_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  
  bVar16 = 0;
  if (((*(int *)(param_1 + 0xf8) == *(int *)(param_2 + 0xf8)) && (*(int *)(param_1 + 0x100) == 0))
     && (*(int *)(param_2 + 0x100) == 2)) {
    uVar5 = *(ushort *)(param_1 + 0x3c);
    uVar6 = *(ushort *)(param_2 + 0x3c);
    local_b0 = 0;
    local_ac = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_c0 = 0;
    local_bc = 0;
    uVar17 = (uint)uVar5;
    uVar14 = (uint)uVar6;
    uVar19 = uVar14 - uVar17;
    if (uVar14 < uVar17) {
      uVar19 = 0;
    }
    uVar15 = (uint)uVar6;
    iVar13 = uVar17 - uVar15;
    if (uVar14 >= uVar17) {
      iVar13 = 0;
    }
    func_0x00018011b368(param_2,uVar19,&local_b8,&local_bc,&local_c0);
    func_0x00018011b368(param_1,iVar13,&local_ac,&local_b0,&local_b4);
    if (((local_b8 != local_ac || local_bc != local_b0) || local_c0 != local_b4) &&
       ((uVar19 != 0 || (iVar13 != 0)))) {
      iVar13 = 0;
      uVar19 = 0;
      func_0x00018011b368(param_2,0,&local_b8,&local_bc,&local_c0);
      func_0x00018011b368(param_1,extraout_x1,&local_ac,&local_b0,&local_b4);
    }
    local_74 = *(undefined8 *)(param_1 + 0xe8);
    bVar16 = 1;
    local_80 = 0;
    local_6c = *(int *)(param_1 + 0xf0);
    local_78 = 0;
    if ((*(int *)(param_1 + 0xe8) < 1 || *(int *)(param_1 + 0xec) < 1) || local_6c < 1) {
      local_6c = 0;
      local_74 = 0;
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
    FUN_180012358(&local_80,&local_68,&local_a8);
    uVar14 = (uint)uVar5;
    if (uVar15 < uVar5) {
      uVar14 = uVar15;
    }
    uVar17 = 0;
    bVar7 = false;
    if (uVar14 != 0) {
      local_b8 = (1 << (ulonglong)(uVar19 & 0x1f)) - 1;
      local_90 = uStack_54 & local_b8;
      local_bc = local_58 & local_b8;
      local_8c = uStack_54;
      local_b8 = uStack_5c & local_b8;
      local_c0 = local_58;
      local_b4 = local_60;
      local_b0 = uStack_64;
      local_ac = local_68;
      local_88 = iVar13;
      do {
        if (bVar16 == 0) break;
        uVar15 = uVar17 + uVar19;
        local_a8 = (int)local_ac >> (uVar15 & 0x1f);
        uStack_a4 = (int)local_b0 >> (uVar15 & 0x1f);
        iVar13 = (int)local_b4 >> (uVar15 & 0x1f);
        iVar2 = (int)uStack_5c >> (uVar15 & 0x1f);
        if (local_b8 != 0) {
          iVar2 = iVar2 + 1;
        }
        local_a0 = CONCAT44(iVar2,iVar13);
        iVar3 = (int)local_c0 >> (uVar15 & 0x1f);
        if (local_bc != 0) {
          iVar3 = iVar3 + 1;
        }
        iVar4 = (int)local_8c >> (uVar15 & 0x1f);
        if (local_90 != 0) {
          iVar4 = iVar4 + 1;
        }
        local_98 = CONCAT44(iVar4,iVar3);
        if (((int)local_a8 < iVar2 && (int)uStack_a4 < iVar3) && iVar13 < iVar4) {
          uVar1 = uVar17 + local_88;
          lVar9 = *(longlong *)(param_2 + 0x40 + (ulonglong)uVar15 * 8);
          lVar18 = *(longlong *)(param_1 + 0x40 + (ulonglong)uVar1 * 8);
          if (lVar9 != 0) {
            FUN_180027d78(lVar9,*(undefined1 *)(lVar9 + 0x60));
          }
          if (*(longlong *)(*(longlong *)(lVar18 + 0x88) + 0xe0) != 0) {
            FUN_180027d78(lVar18,*(undefined1 *)(lVar18 + 0x60));
          }
          uVar11 = local_a8;
          uVar12 = uStack_a4;
          uVar10 = func_0x0001801042d0(*(undefined4 *)(param_1 + 0xf8));
          if ((uVar10 & 1) != 0) {
            local_a8 = uVar11 & 0xfffffffc;
            local_a0 = CONCAT44(extraout_w13 + 3,(undefined4)local_a0) & 0xfffffffcffffffff;
            local_98 = CONCAT44(local_98._4_4_,extraout_w12 + 3) & 0xfffffffffffffffc;
            uStack_a4 = uVar12 & 0xfffffffc;
          }
          bVar8 = (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x128))
                            (*(longlong **)(param_1 + 0xd8),uVar1,uVar15,
                             *(undefined8 *)(param_1 + 0xe0),*(undefined8 *)(param_2 + 0xe0),
                             &local_a8);
          bVar16 = bVar8 & bVar16;
          bVar7 = true;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar14);
    }
    *(undefined8 *)(param_2 + 0xc0) = 0;
    *(undefined8 *)(param_2 + 200) = 0;
    *(undefined8 *)(param_2 + 0xd0) = 0;
    if (bVar7) {
      lVar9 = 0;
      if (*(longlong *)(param_1 + 0x18) != 0) {
        lVar9 = *(longlong *)(param_1 + 0x18) + -0x6838;
      }
      FUN_1800076d8(lVar9,param_1);
    }
  }
  return bVar16;
}

