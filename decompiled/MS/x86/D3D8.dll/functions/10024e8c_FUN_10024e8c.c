/*
 * FUN_10024e8c at 10024e8c
 * undefined __stdcall FUN_10024e8c(void)
 * Address ranges: 10024e8c-10024ea4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024e8c(void)

{
  if (*(code **)(DAT_100bc2bc + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10024e9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_100bc2bc + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10024e9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

