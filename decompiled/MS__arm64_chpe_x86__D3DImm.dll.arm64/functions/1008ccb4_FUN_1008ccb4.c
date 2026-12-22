/*
 * FUN_1008ccb4 at 1008ccb4
 * undefined FUN_1008ccb4(void)
 * Address ranges: 1008ccb4-1008cce7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008ccb4(int param_1)

{
  int unaff_w28;
  
  if (*(int *)(param_1 + 0x1ef8) == *(int *)(*(int *)(unaff_w28 + 4) + 0xc)) {
    *(int *)(param_1 + 0x1ef8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x1008cce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(8);
  return;
}

