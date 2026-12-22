/*
 * FUN_1801c4a48 at 1801c4a48
 * undefined FUN_1801c4a48(void)
 * Address ranges: 1801c4a48-1801c4b2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c4a48(longlong param_1)

{
  bool bVar1;
  int iVar2;
  code *extraout_x11;
  undefined4 uVar3;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar2 == 0) {
      FUN_180105a30();
    }
  }
  uVar3 = 0x8876086c;
  if (*(char *)(param_1 + -0x5b27) != '\0') {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(char *)(param_1 + -0x5b27) = '\0';
    uVar3 = 0;
  }
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar3;
}

