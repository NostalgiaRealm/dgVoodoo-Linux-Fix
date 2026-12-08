/*
 * FUN_100a6f4c at 100a6f4c
 * undefined FUN_100a6f4c(void)
 * Address ranges: 100a6f4c-100a6f9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a6f4c(void)

{
  int unaff_w28;
  
  if (DAT_100be0ac < DAT_100be0a8) {
    *(undefined4 *)(DAT_100be0a4 + DAT_100be0ac * 4) = *(undefined4 *)(unaff_w28 + 4);
    DAT_100be0ac = DAT_100be0ac + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x100a6f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

