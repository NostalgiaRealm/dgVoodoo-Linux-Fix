/*
 * FUN_180201ba8 at 180201ba8
 * undefined FUN_180201ba8(void)
 * Address ranges: 180201ba8-180201c03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201ba8(longlong param_1,int param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (param_2 != *(int *)(param_1 + 0x670)) {
    FUN_1801ff978();
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,param_2);
    *(int *)(param_1 + 0x670) = param_2;
  }
  return;
}

