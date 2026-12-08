/*
 * FUN_100198e0 at 100198e0
 * undefined FUN_100198e0(void)
 * Address ranges: 100198e0-10019957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100198e0(int param_1,int param_2)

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

