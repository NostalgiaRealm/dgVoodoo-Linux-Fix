/*
 * FUN_101786cc at 101786cc
 * undefined FUN_101786cc(void)
 * Address ranges: 101786cc-1017871f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101786cc(void)

{
  int unaff_w28;
  
  if (DAT_10195aac < DAT_10195aa8) {
    *(undefined4 *)(DAT_10195aa4 + DAT_10195aac * 4) = *(undefined4 *)(unaff_w28 + 4);
    DAT_10195aac = DAT_10195aac + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x1017871c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

