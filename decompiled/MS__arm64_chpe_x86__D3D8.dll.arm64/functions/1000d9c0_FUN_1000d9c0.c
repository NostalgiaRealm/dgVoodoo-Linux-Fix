/*
 * FUN_1000d9c0 at 1000d9c0
 * undefined FUN_1000d9c0(void)
 * Address ranges: 1000d9c0-1000da3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d9c0(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  if (*(char *)(param_1 + 0xb17) != '\0') {
    *(undefined2 *)(param_1 + 0x58bd) = 1;
    FUN_10004940(*(undefined4 *)(param_1 + 0xacc),*(undefined4 *)(param_1 + 0xb2c));
  }
  return;
}

