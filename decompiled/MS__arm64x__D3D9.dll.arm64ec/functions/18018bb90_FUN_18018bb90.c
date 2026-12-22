/*
 * FUN_18018bb90 at 18018bb90
 * undefined FUN_18018bb90(void)
 * Address ranges: 18018bb90-18018bbe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18018bb90(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  ulonglong uVar1;
  code *extraout_x11;
  
  if (*(uint *)(param_3 + 0x1a4) == 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar1 = (*extraout_x11)();
    *(int *)(param_3 + 0x1a4) = (int)uVar1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_3 + 0x1a4);
  }
  return uVar1;
}

