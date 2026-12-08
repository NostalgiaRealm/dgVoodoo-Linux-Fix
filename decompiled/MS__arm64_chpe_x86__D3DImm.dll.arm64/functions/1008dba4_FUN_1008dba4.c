/*
 * FUN_1008dba4 at 1008dba4
 * undefined FUN_1008dba4(void)
 * Address ranges: 1008dba4-1008dbd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008dba4(int param_1)

{
  if (*(char *)(param_1 + 0xd1) == '\0') {
    *(char *)(param_1 + 0xd1) = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x1008dbd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

