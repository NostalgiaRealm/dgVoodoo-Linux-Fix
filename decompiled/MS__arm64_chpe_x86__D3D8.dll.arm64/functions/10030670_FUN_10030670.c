/*
 * FUN_10030670 at 10030670
 * undefined FUN_10030670(void)
 * Address ranges: 10030670-100306a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030670(void)

{
  if (*(int *)(DAT_1013ceec + 0x330) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1003069c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_10134240)(*(int *)(DAT_1013ceec + 0x330),0x408,0,0);
    return;
  }
  return;
}

