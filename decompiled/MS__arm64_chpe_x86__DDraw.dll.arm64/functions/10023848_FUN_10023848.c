/*
 * FUN_10023848 at 10023848
 * undefined FUN_10023848(void)
 * Address ranges: 10023848-100238e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023848(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  code *extraout_w11;
  
  FUN_10022ef0(param_1,1,1);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x34) = param_5;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2);
  *(undefined2 *)(param_1 + 0x38) = 0x101;
  return;
}

