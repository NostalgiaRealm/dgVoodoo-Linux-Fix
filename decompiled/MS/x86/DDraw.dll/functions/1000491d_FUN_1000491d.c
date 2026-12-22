/*
 * FUN_1000491d at 1000491d
 * undefined __stdcall FUN_1000491d(void)
 * Address ranges: 1000491d-10004935
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000491d(void)

{
  if (*(code **)(DAT_1006c204 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000492d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1006c204 + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10004930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

