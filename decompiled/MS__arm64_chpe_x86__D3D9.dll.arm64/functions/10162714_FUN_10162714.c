/*
 * FUN_10162714 at 10162714
 * undefined FUN_10162714(void)
 * Address ranges: 10162714-1016274f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10162714(int param_1)

{
  undefined1 *puVar1;
  int unaff_w28;
  
  puVar1 = *(undefined1 **)(unaff_w28 + 4);
  *puVar1 = *(undefined1 *)(*(int *)(param_1 + 0xf6bc) + 0x13);
  *(undefined2 *)(puVar1 + 1) = 0x101;
                    /* WARNING: Could not recover jumptable at 0x1016274c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

