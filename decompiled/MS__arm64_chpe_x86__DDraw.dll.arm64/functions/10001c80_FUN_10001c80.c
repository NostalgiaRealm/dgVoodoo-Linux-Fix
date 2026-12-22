/*
 * FUN_10001c80 at 10001c80
 * undefined FUN_10001c80(void)
 * Address ranges: 10001c80-10001cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001c80(void)

{
  if (*(int *)(DAT_100cd0c0 + 0x330) != 0) {
                    /* WARNING: Could not recover jumptable at 0x10001cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)PTR_FUN_100c928c)(*(int *)(DAT_100cd0c0 + 0x330),0x408,0,0);
    return;
  }
  return;
}

