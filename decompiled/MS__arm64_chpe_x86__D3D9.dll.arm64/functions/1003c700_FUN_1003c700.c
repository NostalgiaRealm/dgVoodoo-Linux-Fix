/*
 * FUN_1003c700 at 1003c700
 * undefined FUN_1003c700(void)
 * Address ranges: 1003c700-1003c733
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c700(void)

{
  if (*(int *)(DAT_10195ad0 + 0x330) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1003c72c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_10191244)(*(int *)(DAT_10195ad0 + 0x330),0x408,0,0);
    return;
  }
  return;
}

