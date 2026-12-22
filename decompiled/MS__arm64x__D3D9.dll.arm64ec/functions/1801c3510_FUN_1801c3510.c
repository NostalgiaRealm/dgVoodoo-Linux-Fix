/*
 * FUN_1801c3510 at 1801c3510
 * undefined FUN_1801c3510(void)
 * Address ranges: 1801c3510-1801c3993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801c3510(longlong param_1,longlong param_2,longlong param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong extraout_x10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar15;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar7 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar7 = true;
    iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar11 == 0) {
      FUN_180105a30();
    }
  }
  lVar15 = param_3 + -0x80;
  if (((((*(uint *)(param_2 + -0x30) & 3) != 0) &&
       (*(int *)(param_2 + -0x20) == *(int *)(param_3 + -0x20))) &&
      (*(int *)(param_2 + -0x1c) == *(int *)(param_3 + -0x1c))) &&
     (((*(int *)(param_2 + -0x28) == 0 || (*(int *)(param_2 + -0x28) == 1)) &&
      (*(int *)(param_2 + -0x24) == 0)))) {
    iVar11 = 0;
    if (*(int *)(param_2 + -0x38) != *(int *)(param_3 + -0x38)) {
      iVar11 = -0x7789f794;
    }
    if ((iVar11 < 0) ||
       (((*(int *)(param_2 + -0x2c) == 0 && (*(int *)(param_3 + -0x2c) == 2)) &&
        (((*(uint *)(*(longlong *)(param_2 + -0x78) + 0x100) >> 0xb & 1) == 0 &&
         ((*(uint *)(*(longlong *)(param_3 + -0x78) + 0x100) >> 0xb & 1) == 0))))))
    goto LAB_1801c362c;
  }
  iVar11 = -0x7789f794;
LAB_1801c362c:
  bVar1 = false;
  bVar2 = false;
  if (*(longlong *)(param_2 + 0x48) != 0) {
    lVar14 = *(longlong *)(*(longlong *)(param_2 + 0x48) + 0xb0);
    bVar1 = (*(uint *)(lVar14 + 0x50) & 0x400) != 0 && lVar14 != param_2 + -0x80;
  }
  if (*(longlong *)(param_3 + 0x48) != 0) {
    lVar14 = *(longlong *)(*(longlong *)(param_3 + 0x48) + 0xb0);
    bVar2 = (*(uint *)(lVar14 + 0x50) & 0x400) != 0 && lVar14 != lVar15;
  }
  if ((bVar1) || (bVar2)) {
    iVar11 = -0x7789f794;
  }
  else if ((-1 < iVar11) && (iVar11 = -0x7789f798, *(char *)(param_1 + -0x1f) == '\0')) {
    local_78 = *(longlong *)(param_2 + -0x78);
    lStack_70 = *(longlong *)(param_3 + -0x78);
    uVar3 = *(undefined4 *)(param_2 + -0x20);
    uVar4 = *(undefined4 *)(param_2 + -0x1c);
    uVar6 = *(undefined8 *)(param_2 + -0x20);
    if ((*(int *)(*(longlong *)(local_78 + 0x70) + 8) == 2) &&
       ((*(int *)(*(longlong *)(lStack_70 + 0x70) + 8) != 2 &&
        ((*(uint *)(param_3 + -0x2c) & 0xfffffffd) == 0)))) {
      FUN_180116da0(lVar15);
    }
    FUN_180116bd0(lVar15,param_2 + -0x80);
    puVar8 = __hybrid_os_arm64x_dispatch_icall;
    if ((*(uint *)(param_3 + -0x30) & 1) != 0) {
      local_68 = *(undefined8 *)(*(longlong *)(param_3 + -0x78) + 0x70);
      local_58 = 0;
      uStack_50 = 0;
      local_60 = 0;
      uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar13,&local_68,0);
    }
    iVar9 = FUN_1801040e8(*(undefined4 *)(param_2 + -0x38));
    iVar10 = FUN_180104198(extraout_x10 & 0xffffffff);
    iVar11 = *(int *)(param_2 + -0x10);
    local_a0 = 0;
    local_98 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    local_a8 = 0;
    local_b0 = 0;
    local_48 = *(undefined8 *)(*(longlong *)(param_2 + -0x78) + 0x70);
    local_68 = *(undefined8 *)(*(longlong *)(param_3 + -0x78) + 0x70);
    local_90 = *(int *)(param_3 + -0x10);
    uStack_88 = *(undefined4 *)(local_78 + 0x94);
    local_8c = *(undefined4 *)(local_78 + 0x98);
    uStack_80 = *(undefined4 *)(lStack_70 + 0x94);
    local_84 = *(undefined4 *)(lStack_70 + 0x98);
    uVar13 = *(undefined8 *)(param_1 + -0x59a0);
    local_94 = 1;
    thunk_FUN_18021d300(&local_b0,0,0,uVar3,uVar4);
    thunk_FUN_18021d300(&local_c0,0,0,uVar3,uVar4);
    if ((iVar11 == local_90) && (iVar11 - 0xeU < 7)) {
      uVar12 = -iVar10;
      uVar5 = -iVar9;
      local_b0 = CONCAT44(uVar12 & local_b0._4_4_,uVar5 & (uint)local_b0);
      local_a8 = CONCAT44((local_a8._4_4_ + iVar10) - 1U & uVar12,
                          ((int)local_a8 + iVar9) - 1U & uVar5);
      local_c0 = CONCAT44(uVar12 & local_c0._4_4_,uVar5 & (uint)local_c0);
      uStack_b8 = CONCAT44((uStack_b8._4_4_ + iVar10) - 1U & uVar12,
                           ((int)uStack_b8 + iVar9) - 1U & uVar5);
    }
    iVar11 = thunk_FUN_18021d404(&local_b0);
    uVar12 = 1;
    if ((iVar11 == 0) && (iVar11 = thunk_FUN_18021d404(&local_c0), iVar11 == 0)) {
      (*(code *)puVar8)(0x18021e000);
      uVar12 = (*extraout_x11_00)(uVar13,uStack_80,local_84,uStack_88,local_8c,local_68,local_48,
                                  &local_c0);
      uVar12 = uVar12 & 1;
    }
    iVar11 = 0;
    if (uVar12 == 0) {
      iVar11 = -0x7789f7d9;
    }
    if (*(longlong *)(*(longlong *)(param_3 + -0x78) + 0x70) != 0) {
      FUN_18010a298(*(undefined8 *)(param_3 + -0x58),lVar15);
    }
    if (uVar12 != 0) {
      if ((((*(int *)(*(longlong *)(param_3 + -0x78) + 0xf0) != 0) &&
           ((*(uint *)(param_3 + -0x30) & 1) != 0)) && (*(uint *)(param_3 + -0x20) < 5)) &&
         (*(uint *)(param_3 + -0x1c) < 5)) {
        uVar13 = (*(code *)puVar8)(0x18021e000);
        (*extraout_x11_01)(uVar13,*(undefined4 *)(lStack_70 + 0x98),*(undefined4 *)(local_78 + 0x94)
                          );
      }
      if (*(longlong *)(param_3 + 0x48) != 0) {
        lVar15 = *(longlong *)(*(longlong *)(param_3 + 0x48) + 0x48);
        local_68 = 0;
        local_60 = uVar6;
        thunk_FUN_18021d350(lVar15 + (ulonglong)*(uint *)(param_3 + -0x14) * 0x10,
                            lVar15 + (ulonglong)*(uint *)(param_3 + -0x14) * 0x10,&local_68);
      }
    }
  }
  if (bVar7) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar11;
}

