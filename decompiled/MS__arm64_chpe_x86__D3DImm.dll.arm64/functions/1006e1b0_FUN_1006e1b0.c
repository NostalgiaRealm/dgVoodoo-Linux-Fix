/*
 * FUN_1006e1b0 at 1006e1b0
 * undefined FUN_1006e1b0(void)
 * Address ranges: 1006e1b0-1006e20f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006e1b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(*(int *)(param_1 + 4) + 0xa70),param_2);
  uVar1 = (*extraout_w11)(uVar1);
  uVar1 = FUN_1005c920(*(int *)(param_1 + 4),uVar1);
  return uVar1;
}

