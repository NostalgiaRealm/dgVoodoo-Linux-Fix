/*
 * FUN_1802032f0 at 1802032f0
 * undefined FUN_1802032f0(void)
 * Address ranges: 1802032f0-180203353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802032f0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_2 != *(longlong *)(param_1 + 0x38)) {
    FUN_1801ff978();
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,param_2);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x674) = 1;
  }
  return;
}

