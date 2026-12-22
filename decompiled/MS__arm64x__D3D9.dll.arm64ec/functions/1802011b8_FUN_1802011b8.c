/*
 * FUN_1802011b8 at 1802011b8
 * undefined FUN_1802011b8(void)
 * Address ranges: 1802011b8-180201213
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802011b8(longlong param_1,int param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_2 != *(int *)(param_1 + 0x40)) {
    FUN_1801ff978();
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,param_2);
    *(int *)(param_1 + 0x40) = param_2;
  }
  return;
}

