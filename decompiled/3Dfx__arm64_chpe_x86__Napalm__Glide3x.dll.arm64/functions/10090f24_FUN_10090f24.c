/*
 * FUN_10090f24 at 10090f24
 * undefined FUN_10090f24(void)
 * Address ranges: 10090f24-10090f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090f24(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
                    /* WARNING: Could not recover jumptable at 0x10090f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

