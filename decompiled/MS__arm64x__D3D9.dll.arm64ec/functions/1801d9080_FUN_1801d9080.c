/*
 * FUN_1801d9080 at 1801d9080
 * undefined FUN_1801d9080(void)
 * Address ranges: 1801d9080-1801d9367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801d9080(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  ulonglong uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  undefined8 local_a8 [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    return 0;
  }
  lVar2 = *(longlong *)(param_1 + 0x38);
  lVar3 = *(longlong *)(param_1 + 0x40);
  auVar14 = FUN_1801012d0(param_1 + 0x28);
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar8 = auVar14._8_8_;
  uVar12 = auVar14._0_8_ & 0xffffffff;
  if (*(int *)(param_1 + 0x2c) + auVar14._0_4_ != 0) goto LAB_1801d9314;
  lVar13 = param_1 + -0x80;
  if (((*(uint *)(*(longlong *)(param_1 + 0x38) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar4 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar4 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    uVar8 = extraout_x1;
    if (iVar7 == 0) {
      FUN_180105a30();
      uVar8 = extraout_x1_00;
    }
  }
  if ((*(longlong *)(param_1 + 0x50) == 0) && (*(longlong *)(param_1 + 0x48) == 0)) {
    lVar11 = *(longlong *)(param_1 + 0x38);
    bVar5 = false;
    uVar10 = 0;
    uVar9 = *(undefined8 *)(lVar11 + 0x50);
    do {
      if (bVar5) break;
      local_a8[uVar10] = *(undefined8 *)(lVar11 + 0x30 + uVar10 * 8);
      if (lVar13 == *(longlong *)(lVar11 + 0xc460 + uVar10 * 8)) {
        bVar5 = true;
        *(undefined8 *)(lVar11 + 0xc460 + uVar10 * 8) = 0;
        local_a8[uVar10] = 0;
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar1;
    } while (uVar1 < 4);
    if (lVar13 == *(longlong *)(lVar11 + 0xc480)) {
      *(undefined8 *)(lVar11 + 0xc480) = 0;
      uVar9 = 0;
LAB_1801d91a4:
      if (*(longlong *)(lVar11 + 0xc460) == 0) {
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_a8[0] = 0;
        local_a8[1] = 0;
        uVar8 = (*(code *)puVar6)(0x18021e000,*(undefined8 *)(lVar11 + 0x28),uVar8,uVar9);
        (*extraout_x11)(uVar8,4,1,&local_88,local_a8);
      }
      else {
        FUN_18011d740(lVar11,local_a8,uVar9,0);
      }
    }
    else if (bVar5) goto LAB_1801d91a4;
    FUN_18010a170(lVar11,lVar13);
  }
  else {
    lVar11 = *(longlong *)(param_1 + 0x38);
    bVar5 = false;
    uVar10 = 0;
    uVar9 = *(undefined8 *)(lVar11 + 0x50);
    do {
      if (bVar5) break;
      local_a8[uVar10] = *(undefined8 *)(lVar11 + 0x30 + uVar10 * 8);
      if (lVar13 == *(longlong *)(lVar11 + 0xc460 + uVar10 * 8)) {
        bVar5 = true;
        *(undefined8 *)(lVar11 + 0xc460 + uVar10 * 8) = 0;
        local_a8[uVar10] = 0;
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar1;
    } while (uVar1 < 4);
    if (lVar13 == *(longlong *)(lVar11 + 0xc480)) {
      *(undefined8 *)(lVar11 + 0xc480) = 0;
      uVar9 = 0;
LAB_1801d9284:
      if (*(longlong *)(lVar11 + 0xc460) == 0) {
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_a8[0] = 0;
        local_a8[1] = 0;
        uVar8 = (*(code *)puVar6)(0x18021e000,*(undefined8 *)(lVar11 + 0x28),uVar8,uVar9);
        (*extraout_x11_00)(uVar8,4,1,&local_88,local_a8);
      }
      else {
        FUN_18011d740(lVar11,local_a8,uVar9,0);
      }
    }
    else if (bVar5) goto LAB_1801d9284;
  }
  FUN_180116990(lVar13);
  FUN_1801d8b38(lVar13);
  FUN_18021c0c0(lVar13,0xd8);
  if (bVar4) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
LAB_1801d9314:
  if (lVar3 == 0) {
    if (auVar14._0_4_ == 0) {
      FUN_1801c0b88(lVar2 + 0x6838);
    }
  }
  else {
    (*(code *)puVar6)(0x18021e000);
    uVar12 = (*extraout_x11_01)(lVar3);
  }
  return uVar12;
}

