/*
 * FUN_10099680 at 10099680
 * undefined FUN_10099680(void)
 * Address ranges: 10099680-10099737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099680(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100c1274;
  param_1[0xe] = &PTR_FUN_100c125c;
  FUN_100831e8(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_10083478(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_100c0ff0;
  *param_1 = &PTR_FUN_100c1250;
  return;
}

