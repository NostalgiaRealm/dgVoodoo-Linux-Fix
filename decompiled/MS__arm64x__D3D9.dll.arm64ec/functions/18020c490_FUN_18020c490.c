/*
 * FUN_18020c490 at 18020c490
 * undefined FUN_18020c490(void)
 * Address ranges: 18020c490-18020c53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020c490(longlong param_1,ulonglong param_2)

{
  undefined *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  uVar2 = (*extraout_x11)();
  while (uVar2 < param_2) {
    uVar3 = (*(code *)puVar1)();
    (*extraout_x11_00)(uVar3,param_2,*(undefined8 *)(param_1 + 0x20));
    thunk_FUN_180223bcc(*(undefined8 *)(param_1 + 0x20),0xffffffff);
    (*(code *)puVar1)();
    uVar2 = (*extraout_x11_01)();
  }
  return;
}

