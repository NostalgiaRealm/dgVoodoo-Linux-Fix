/*
 * FUN_10099b7c at 10099b7c
 * undefined FUN_10099b7c(void)
 * Address ranges: 10099b7c-10099ba3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099b7c(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x10099ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

