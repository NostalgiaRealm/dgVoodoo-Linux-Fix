/*
 * FUN_10167ec4 at 10167ec4
 * undefined FUN_10167ec4(void)
 * Address ranges: 10167ec4-10167ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10167ec4(int param_1)

{
  int unaff_w28;
  
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0xd5a) = *(undefined1 *)(unaff_w28 + 4);
                    /* WARNING: Could not recover jumptable at 0x10167ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

