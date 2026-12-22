/*
 * FUN_1001c900 at 1001c900
 * undefined FUN_1001c900(void)
 * Address ranges: 1001c900-1001c977
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c900(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  uVar1 = 2;
  if (param_2 != 1) {
    uVar1 = 3;
  }
  if (param_2 == 0) {
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x2b64) = uVar1;
  *(undefined1 *)(param_1 + 0x2c62) = 1;
  return;
}

