/*
 * FUN_180130838 at 180130838
 * undefined FUN_180130838(void)
 * Address ranges: 180130838-180130887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180130838(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar1 = (*extraout_x11)();
  if (lVar1 != 0) {
    thunk_FUN_18021d508(lVar1,param_2,param_3);
  }
  return;
}

