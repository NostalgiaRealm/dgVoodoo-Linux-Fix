/*
 * FUN_1801c68f0 at 1801c68f0
 * undefined FUN_1801c68f0(void)
 * Address ranges: 1801c68f0-1801c6cd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c68f0(longlong param_1,uint param_2,longlong param_3)

{
  bool bVar1;
  longlong lVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *pcVar12;
  code *extraout_x11_05;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  
  if ((param_2 - 0x10 < 0xf0 || 0x103 < param_2) && (param_2 != 0x104)) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
    }
  }
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  lVar15 = 0;
  lVar14 = 0;
  if (param_3 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar5 = (*extraout_x11)(param_3);
    if (iVar5 == 3) {
LAB_1801c69d8:
      lVar15 = param_3 + -0x98;
    }
    else if (iVar5 == 4) {
      lVar14 = param_3 + -0x118;
    }
    else if (iVar5 == 5) goto LAB_1801c69d8;
  }
  if (4 < param_2 - 0x100) {
    FUN_1801090d0(param_1 + -0x6838,param_2,lVar15,lVar14);
    goto LAB_1801c6c94;
  }
  if (lVar15 == 0) {
    lVar13 = 0;
    if (lVar14 != 0) {
      iVar5 = *(int *)(lVar14 + 0x100);
      lVar10 = *(longlong *)(lVar14 + 0x18);
      lVar13 = lVar14;
      goto LAB_1801c6a18;
    }
  }
  else {
    iVar5 = *(int *)(lVar15 + 0x7c);
    lVar10 = *(longlong *)(lVar15 + 0x18);
    lVar13 = lVar15;
LAB_1801c6a18:
    lVar2 = 0;
    if (lVar10 != 0) {
      lVar2 = lVar10 + -0x6838;
    }
    if (((iVar5 == 3) || (((iVar5 == 2 && (*(int *)(param_1 + -0x59d0) != 3)) || (lVar2 != 0)))) &&
       (lVar2 != param_1 + -0x6838)) goto LAB_1801c6c94;
  }
  uVar9 = param_2 - 0x100;
  uVar16 = (ulonglong)uVar9;
  if (*(char *)(param_1 + -0x642c) != '\0') {
    if (lVar13 != 0) {
      (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_00)(lVar13);
    }
    lVar15 = *(longlong *)
              (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
    lVar14 = lVar15 + uVar16 * 8;
    if (*(longlong *)(lVar14 + 0x4fc0) != 0) {
      (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_01)();
    }
    *(longlong *)(lVar14 + 0x4fc0) = lVar13;
    uVar11 = (ulonglong)(uVar9 >> 3) & 7;
    lVar15 = lVar15 + ((ulonglong)(uVar9 >> 6) + 0x15a7) * 8;
    *(byte *)(lVar15 + uVar11) = *(byte *)(lVar15 + uVar11) | (byte)(1 << (uVar16 & 7));
    goto LAB_1801c6c94;
  }
  lVar10 = param_1 + uVar16 * 8;
  if (lVar13 == *(longlong *)(lVar10 + -0x5480)) goto LAB_1801c6c94;
  if (lVar15 == 0) {
    if (lVar14 != 0) {
      uVar7 = *(undefined8 *)(lVar14 + 0xe0);
      iVar5 = *(int *)(lVar14 + 0xf8);
      goto LAB_1801c6b38;
    }
    lVar14 = 0;
    bVar1 = false;
    uVar6 = (*(code *)puVar4)(0x18021e000);
    uVar7 = 0;
    pcVar12 = extraout_x11_04;
  }
  else {
    uVar7 = *(undefined8 *)(lVar15 + 0x58);
    iVar5 = *(int *)(lVar15 + 0x74);
    lVar14 = lVar15;
LAB_1801c6b38:
    bVar1 = iVar5 - 0x28U < 2;
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_02)(lVar14);
    *(uint *)(lVar14 + 0x38) = 1 << (ulonglong)(param_2 - 0xf0 & 0x1f) | *(uint *)(lVar14 + 0x38);
    uVar6 = (*(code *)puVar4)(0x18021e000);
    pcVar12 = extraout_x11_03;
  }
  (*pcVar12)(uVar6,uVar16,0,uVar7,0);
  lVar15 = *(longlong *)(lVar10 + -0x5480);
  if (lVar15 != 0) {
    *(uint *)(lVar15 + 0x38) =
         *(uint *)(lVar15 + 0x38) & (1 << (ulonglong)(param_2 - 0xf0 & 0x1f) ^ 0xffffffffU);
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_05)();
  }
  *(longlong *)(lVar10 + -0x5480) = lVar14;
  if ((lVar14 == 0) || (*(char *)(lVar14 + 0x3e) == '\0')) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  uVar8 = 1 << (ulonglong)(uVar9 & 0x1f);
  *(uint *)(param_1 + -0x3c) =
       iVar5 << (ulonglong)(uVar9 & 0x1f) | *(uint *)(param_1 + -0x3c) & (uVar8 ^ 0xffffffff);
  if (bVar1) {
    uVar9 = *(uint *)(param_1 + -0x38) | uVar8;
    uVar8 = *(uint *)(param_1 + -0x34) | uVar8;
  }
  else {
    uVar9 = *(uint *)(param_1 + -0x38) & (uVar8 ^ 0xffffffff);
    uVar8 = *(uint *)(param_1 + -0x34) & (uVar8 ^ 0xffffffff);
  }
  *(uint *)(param_1 + -0x38) = uVar9;
  *(uint *)(param_1 + -0x34) = uVar8;
LAB_1801c6c94:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

