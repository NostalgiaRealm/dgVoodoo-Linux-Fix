/*
 * FUN_18020ab58 at 18020ab58
 * undefined FUN_18020ab58(void)
 * Address ranges: 18020ab58-18020ac9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020ab58(longlong param_1)

{
  undefined *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar5;
  longlong lVar6;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar4 = (ulonglong)*(uint *)(param_1 + 0x20);
    lVar6 = *(longlong *)(param_1 + 0x10);
    if (*(longlong *)(lVar6 + uVar4 * 0x30 + 0x20) != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar2 = (*extraout_x11)();
      if (uVar2 < *(ulonglong *)(lVar6 + uVar4 * 0x30 + 0x28)) {
        lVar6 = *(longlong *)(param_1 + 0x10) + uVar4 * 0x30;
        uVar3 = (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_00)(uVar3,*(undefined8 *)(lVar6 + 0x28),*(undefined8 *)(param_1 + 0x30));
        thunk_FUN_18021cfcc(*(undefined8 *)(param_1 + 0x30),0xffffffff);
      }
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        (*(code *)puVar1)();
        (*extraout_x11_01)();
        (*(code *)puVar1)();
        (*extraout_x11_02)();
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x18));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    thunk_FUN_18021cf04(*(undefined8 *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
  return;
}

