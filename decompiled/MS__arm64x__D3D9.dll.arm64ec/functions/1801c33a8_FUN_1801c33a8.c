/*
 * FUN_1801c33a8 at 1801c33a8
 * undefined FUN_1801c33a8(void)
 * Address ranges: 1801c33a8-1801c3503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c33a8(longlong param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  bool bVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined4 uVar7;
  
  uVar1 = 0x8876086c;
  if (param_2 == 0) {
    return 0x8876086c;
  }
  if (param_3 == 0) {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
    }
  }
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar5 = (*extraout_x11)(param_2);
  (*(code *)puVar3)(0x18021e000);
  iVar6 = (*extraout_x11_00)(param_3);
  uVar7 = uVar1;
  if (iVar5 != iVar6) goto LAB_1801c34b4;
  if (iVar6 != 3) {
    if (iVar6 == 4) {
      cVar4 = FUN_18011b3a8(param_3 + -0x118,param_2 + -0x118);
      uVar7 = 0;
      if (cVar4 == '\0') {
        uVar7 = uVar1;
      }
      goto LAB_1801c34b4;
    }
    if (iVar6 != 5) goto LAB_1801c34b4;
  }
  if ((((*(uint *)(*(longlong *)(param_2 + 0x18) + 0x50) >> 10 & 1) == 0) ||
      ((*(uint *)(*(longlong *)(param_3 + 0x18) + 0x50) >> 10 & 1) != 0)) &&
     (cVar4 = FUN_18011a500(param_3 + -0x98,param_2 + -0x98), cVar4 != '\0')) {
    uVar7 = 0;
  }
LAB_1801c34b4:
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar7;
}

