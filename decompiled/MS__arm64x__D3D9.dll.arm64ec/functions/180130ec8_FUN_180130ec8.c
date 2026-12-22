/*
 * FUN_180130ec8 at 180130ec8
 * undefined FUN_180130ec8(void)
 * Address ranges: 180130ec8-180130fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180130ec8(longlong param_1)

{
  ulonglong uVar1;
  undefined *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar3 = (*extraout_x11)();
  if (lVar3 == 0) {
    (*(code *)puVar2)(0x18021e000);
    uVar4 = (*extraout_x11_00)(param_1);
    if (((uVar4 & 0xff) == 0) && (uVar4 = FUN_1801310e8(), (uVar4 & 1) != 0)) {
      uVar5 = thunk_FUN_18021d56c();
      uVar4 = FUN_180131158();
      if (uVar5 != uVar4) {
        uVar1 = *(ulonglong *)(param_1 + 0x28);
        if (*(ulonglong *)(param_1 + 0x28) == 0xffffffffffffffff) {
          uVar1 = uVar5;
        }
        (*(code *)puVar2)(0x18021e000,uVar4,uVar1);
        uVar6 = (*extraout_x11_01)(param_1);
        uVar4 = FUN_1801311a8(uVar6,uVar4);
      }
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    (*(code *)puVar2)(0x18021e000,uVar4,uVar6);
    (*extraout_x11_02)(param_1);
  }
  return;
}

