/*
 * FUN_1801d4e28 at 1801d4e28
 * undefined FUN_1801d4e28(void)
 * Address ranges: 1801d4e28-1801d4f37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d4e28(longlong param_1,uint param_2,longlong param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  code *extraout_x11;
  undefined1 auVar5 [16];
  
  if (param_2 < *(uint *)(param_1 + -0x5a00) && param_3 != 0) {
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
    lVar4 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + (ulonglong)param_2 * 8);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(lVar4 + 0xec);
    }
    auVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                       (0x18021e000,*(undefined8 *)(param_1 + -0x59a0),uVar3);
    (*extraout_x11)(0x437f0000,auVar5._0_8_,auVar5._8_8_,param_3,param_3 + 0x200,param_3 + 0x400);
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return;
}

