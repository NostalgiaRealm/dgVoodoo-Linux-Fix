/*
 * FUN_10018c50 at 10018c50
 * undefined FUN_10018c50(void)
 * Address ranges: 10018c50-10018d03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018c50(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(int *)(param_1 + 0x2dc8) = param_2;
  if (*(int *)(param_1 + 0x2b34) != param_2) {
    *(int *)(param_1 + 0x2b34) = param_2;
    FUN_100103b0(param_1,*(undefined4 *)(param_1 + 0x2cf8),*(undefined4 *)(param_1 + 0x2cfc),
                 *(undefined4 *)(param_1 + 0x2d00),*(undefined4 *)(param_1 + 0x2d04));
  }
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

