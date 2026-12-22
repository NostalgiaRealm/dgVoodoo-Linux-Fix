/*
 * FUN_100a745c at 100a745c
 * undefined FUN_100a745c(void)
 * Address ranges: 100a745c-100a7483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a745c(int param_1)

{
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    *(char *)(param_1 + 0x3d) = '\x02';
  }
                    /* WARNING: Could not recover jumptable at 0x100a7480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

