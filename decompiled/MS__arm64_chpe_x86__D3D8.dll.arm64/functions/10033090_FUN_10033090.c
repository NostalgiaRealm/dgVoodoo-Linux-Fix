/*
 * FUN_10033090 at 10033090
 * undefined FUN_10033090(void)
 * Address ranges: 10033090-100330c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033090(void)

{
  if (*(int *)(DAT_1015cfec + 0x330) != 0) {
                    /* WARNING: Could not recover jumptable at 0x100330bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_10154244)(*(int *)(DAT_1015cfec + 0x330),0x408,0,0);
    return;
  }
  return;
}

