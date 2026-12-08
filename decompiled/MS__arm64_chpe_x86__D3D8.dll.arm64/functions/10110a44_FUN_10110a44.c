/*
 * FUN_10110a44 at 10110a44
 * undefined FUN_10110a44(void)
 * Address ranges: 10110a44-10110a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10110a44(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x10110a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

