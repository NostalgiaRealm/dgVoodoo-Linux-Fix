/*
 * FUN_1801c4730 at 1801c4730
 * undefined FUN_1801c4730(void)
 * Address ranges: 1801c4730-1801c48ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c4730(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint *puVar2;
  int *piVar3;
  longlong *plVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  longlong lVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  undefined4 uVar9;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar5 = true;
    iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar7 == 0) {
      FUN_180105a30();
    }
  }
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_2 + -0x80;
  }
  if (lVar1 != 0) {
    plVar4 = (longlong *)&DAT_00000028;
    if (param_2 != 0) {
      plVar4 = (longlong *)(param_2 + -0x58);
    }
    puVar2 = (uint *)&DAT_00000050;
    if (param_2 != 0) {
      puVar2 = (uint *)(param_2 + -0x30);
    }
    uVar9 = 0x8876086c;
    if ((*puVar2 >> 1 & 1) == 0) goto LAB_1801c48b8;
    piVar3 = (int *)&DAT_00000054;
    if (param_2 != 0) {
      piVar3 = (int *)(param_2 + -0x2c);
    }
    if ((*piVar3 != 0) || (*plVar4 != param_1 + -0x6838)) goto LAB_1801c48b8;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(lVar1);
    plVar4 = (longlong *)&DAT_00000030;
    if (param_2 != 0) {
      plVar4 = (longlong *)(param_2 + -0x50);
    }
    if (*plVar4 != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_00)();
    }
  }
  lVar8 = *(longlong *)(param_1 + -0x67e8);
  if (lVar8 != 0) {
    lVar8 = *(longlong *)(lVar8 + 0x30);
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_01)();
    if (lVar8 != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_02)(lVar8);
    }
  }
  *(longlong *)(param_1 + -0x67e8) = lVar1;
  *(undefined1 *)(param_1 + 0x5cd1) = 1;
  uVar9 = 0;
LAB_1801c48b8:
  if (bVar5) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar9;
}

