/*
 * FUN_1003a1a0 at 1003a1a0
 * undefined FUN_1003a1a0(void)
 * Address ranges: 1003a1a0-1003a1d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a1a0(void)

{
  if (*(int *)(DAT_10171ad0 + 0x330) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1003a1cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_1016d240)(*(int *)(DAT_10171ad0 + 0x330),0x408,0,0);
    return;
  }
  return;
}

