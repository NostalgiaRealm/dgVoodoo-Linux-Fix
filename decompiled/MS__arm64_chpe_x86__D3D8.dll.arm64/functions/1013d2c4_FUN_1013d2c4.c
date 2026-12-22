/*
 * FUN_1013d2c4 at 1013d2c4
 * undefined FUN_1013d2c4(void)
 * Address ranges: 1013d2c4-1013d317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1013d2c4(void)

{
  int unaff_w28;
  
  if (DAT_1015824c < DAT_10158248) {
    *(undefined4 *)(DAT_10158244 + DAT_1015824c * 4) = *(undefined4 *)(unaff_w28 + 4);
    DAT_1015824c = DAT_1015824c + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x1013d314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

