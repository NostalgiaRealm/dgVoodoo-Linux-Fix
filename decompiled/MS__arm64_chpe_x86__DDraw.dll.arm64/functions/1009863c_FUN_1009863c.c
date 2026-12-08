/*
 * FUN_1009863c at 1009863c
 * undefined FUN_1009863c(void)
 * Address ranges: 1009863c-1009865f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009863c(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd5a) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x1009865c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

