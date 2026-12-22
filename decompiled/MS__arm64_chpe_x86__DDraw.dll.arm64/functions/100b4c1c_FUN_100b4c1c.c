/*
 * FUN_100b4c1c at 100b4c1c
 * undefined FUN_100b4c1c(void)
 * Address ranges: 100b4c1c-100b4c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b4c1c(void)

{
  int unaff_w28;
  
  if (DAT_100cd0ac < DAT_100cd0a8) {
    *(undefined4 *)(DAT_100cd0a4 + DAT_100cd0ac * 4) = *(undefined4 *)(unaff_w28 + 4);
    DAT_100cd0ac = DAT_100cd0ac + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x100b4c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

