/*
 * FUN_100a37ac at 100a37ac
 * undefined FUN_100a37ac(void)
 * Address ranges: 100a37ac-100a37cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a37ac(int param_1)

{
  *(int *)(param_1 + 0x630) = *(int *)(param_1 + 0x630) + 1;
                    /* WARNING: Could not recover jumptable at 0x100a37c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

