/*
 * FUN_18012e930 at 18012e930
 * undefined FUN_18012e930(void)
 * Address ranges: 18012e930-18012e97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012e930(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  code *extraout_x11;
  
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  lVar1 = (*extraout_x11)();
  if (lVar1 != 0) {
    thunk_FUN_180224108(lVar1,param_2,param_3);
  }
  return;
}

