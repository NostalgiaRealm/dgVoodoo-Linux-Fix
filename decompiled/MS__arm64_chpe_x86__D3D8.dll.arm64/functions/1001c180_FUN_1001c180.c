/*
 * FUN_1001c180 at 1001c180
 * undefined FUN_1001c180(void)
 * Address ranges: 1001c180-1001c1c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c180(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0xb8),param_2);
  (*extraout_w11)(uVar1);
  return;
}

