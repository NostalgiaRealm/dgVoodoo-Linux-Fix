/*
 * FUN_180204910 at 180204910
 * undefined FUN_180204910(void)
 * Address ranges: 180204910-1802049bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180204910(longlong param_1,ulonglong param_2)

{
  undefined *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar2 = (*extraout_x11)();
  while (uVar2 < param_2) {
    uVar3 = (*(code *)puVar1)();
    (*extraout_x11_00)(uVar3,param_2,*(undefined8 *)(param_1 + 0x20));
    thunk_FUN_18021cfcc(*(undefined8 *)(param_1 + 0x20),0xffffffff);
    (*(code *)puVar1)();
    uVar2 = (*extraout_x11_01)();
  }
  return;
}

