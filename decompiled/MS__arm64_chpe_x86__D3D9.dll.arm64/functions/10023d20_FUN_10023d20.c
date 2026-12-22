/*
 * FUN_10023d20 at 10023d20
 * undefined FUN_10023d20(void)
 * Address ranges: 10023d20-10023d63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023d20(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x44),param_2);
  (*extraout_w11)(uVar1);
  return;
}

