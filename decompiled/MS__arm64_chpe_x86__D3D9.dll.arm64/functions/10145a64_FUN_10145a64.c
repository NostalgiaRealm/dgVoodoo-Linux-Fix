/*
 * FUN_10145a64 at 10145a64
 * undefined FUN_10145a64(void)
 * Address ranges: 10145a64-10145a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10145a64(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x10145a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

