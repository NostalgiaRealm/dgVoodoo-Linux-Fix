/*
 * FUN_1801cd550 at 1801cd550
 * undefined FUN_1801cd550(void)
 * Address ranges: 1801cd550-1801cd683
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801cd550(longlong param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined4 uVar5;
  
  uVar5 = 0x8876086c;
  if (param_2 + 7U < 0xf) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar3 == 0) {
        FUN_180105a30();
      }
    }
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    iVar3 = (*extraout_x11)();
    if (iVar3 == 2) {
      uVar5 = 0x88760870;
    }
    else {
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)(uVar4,param_2);
      uVar5 = 0;
    }
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar5;
}

