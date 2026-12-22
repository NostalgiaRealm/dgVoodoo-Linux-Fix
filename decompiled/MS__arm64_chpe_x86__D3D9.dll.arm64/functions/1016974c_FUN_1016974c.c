/*
 * FUN_1016974c at 1016974c
 * undefined FUN_1016974c(void)
 * Address ranges: 1016974c-10169773
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1016974c(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x10169770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

