/*
 * FUN_100a5f1c at 100a5f1c
 * undefined FUN_100a5f1c(void)
 * Address ranges: 100a5f1c-100a5f3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a5f1c(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd5a) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x100a5f3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

