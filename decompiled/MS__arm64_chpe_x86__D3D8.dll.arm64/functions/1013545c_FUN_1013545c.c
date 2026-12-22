/*
 * FUN_1013545c at 1013545c
 * undefined FUN_1013545c(void)
 * Address ranges: 1013545c-1013547f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013545c(void)

{
  int unaff_w28;
  
  **(undefined4 **)(unaff_w28 + 8) = *(undefined4 *)(*(int *)(unaff_w28 + 4) + -0x40);
                    /* WARNING: Could not recover jumptable at 0x1013547c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

