/*
 * FUN_180208ce0 at 180208ce0
 * undefined FUN_180208ce0(void)
 * Address ranges: 180208ce0-180208d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180208ce0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_2 != *(longlong *)(param_1 + 0x30)) {
    FUN_1802070d8();
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
    (*extraout_x11)(uVar1,param_2);
    *(longlong *)(param_1 + 0x30) = param_2;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x674) = 1;
  }
  return;
}

