/*
 * FUN_1801c48f8 at 1801c48f8
 * undefined FUN_1801c48f8(void)
 * Address ranges: 1801c48f8-1801c4a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c48f8(longlong param_1)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  int iVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined4 uVar5;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar4 == 0) {
      FUN_180105a30();
    }
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar5 = 0x8876086c;
  if (*(char *)(param_1 + -0x5b27) == '\0') {
    uVar5 = 0x88760868;
    if (*(longlong *)(param_1 + -0x6808) != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      cVar3 = (*extraout_x11)();
      if (cVar3 == '\0') goto LAB_1801c49fc;
    }
    if (*(longlong *)(param_1 + -0x67e8) != 0) {
      (*(code *)puVar2)(0x18021e000);
      cVar3 = (*extraout_x11_00)();
      if (cVar3 == '\0') goto LAB_1801c49fc;
    }
    *(char *)(param_1 + -0x5b27) = '\x01';
    uVar5 = 0;
  }
LAB_1801c49fc:
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar5;
}

