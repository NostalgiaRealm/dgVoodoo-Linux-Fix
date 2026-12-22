/*
 * FUN_100aee1c at 100aee1c
 * undefined FUN_100aee1c(void)
 * Address ranges: 100aee1c-100aee5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aee1c(void)

{
  int unaff_w28;
  
  if ((*(undefined4 **)(unaff_w28 + 8) != (undefined4 *)0x0) &&
     ((*(uint *)(*(int *)(*(int *)(unaff_w28 + 4) + 4) + 0x1bc) >> 4 & 1) != 0)) {
    **(undefined4 **)(unaff_w28 + 8) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x100aee5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(0xc);
  return;
}

