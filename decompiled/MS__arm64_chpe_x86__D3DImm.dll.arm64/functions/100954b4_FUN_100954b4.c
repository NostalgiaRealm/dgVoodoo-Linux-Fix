/*
 * FUN_100954b4 at 100954b4
 * undefined FUN_100954b4(void)
 * Address ranges: 100954b4-100954e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100954b4(int param_1)

{
  if (*(char *)(param_1 + 0xd1) == '\0') {
    *(char *)(param_1 + 0xd1) = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x100954e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

