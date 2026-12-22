/*
 * FUN_1009abc4 at 1009abc4
 * undefined FUN_1009abc4(void)
 * Address ranges: 1009abc4-1009abdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009abc4(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
                    /* WARNING: Could not recover jumptable at 0x1009abd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

