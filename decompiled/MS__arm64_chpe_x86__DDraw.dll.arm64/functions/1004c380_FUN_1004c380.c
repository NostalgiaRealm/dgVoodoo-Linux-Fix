/*
 * FUN_1004c380 at 1004c380
 * undefined FUN_1004c380(void)
 * Address ranges: 1004c380-1004c3e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004c380(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = 0x80070057;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
    uVar1 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0xf8);
  }
  return uVar1;
}

