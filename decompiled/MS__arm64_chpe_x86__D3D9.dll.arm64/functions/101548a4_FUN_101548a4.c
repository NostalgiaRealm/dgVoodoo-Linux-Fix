/*
 * FUN_101548a4 at 101548a4
 * undefined FUN_101548a4(void)
 * Address ranges: 101548a4-101548f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101548a4(void)

{
  int unaff_w28;
  
  if (DAT_10171aac < DAT_10171aa8) {
    *(undefined4 *)(DAT_10171aa4 + DAT_10171aac * 4) = *(undefined4 *)(unaff_w28 + 4);
    DAT_10171aac = DAT_10171aac + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x101548f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

