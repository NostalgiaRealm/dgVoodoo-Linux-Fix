/*
 * FUN_10050c00 at 10050c00
 * undefined FUN_10050c00(void)
 * Address ranges: 10050c00-10050cb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050c00(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1009c98c;
  if (param_1[0x2a0] != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  FUN_10081e40(param_1[0x5f2]);
  *(undefined8 *)(param_1 + 0x5f2) = 0;
  *(undefined8 *)(param_1 + 0x5f4) = 0;
  FUN_10081e40(param_1[0x5ee]);
  *(undefined8 *)(param_1 + 0x5ee) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  FUN_1005e480(param_1 + 0x54e);
  FUN_10081e40(param_1[0x549]);
  FUN_10001ab0(param_1);
  return;
}

