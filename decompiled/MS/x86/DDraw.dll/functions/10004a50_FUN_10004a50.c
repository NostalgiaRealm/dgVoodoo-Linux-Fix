/*
 * FUN_10004a50 at 10004a50
 * undefined __stdcall FUN_10004a50(void)
 * Address ranges: 10004a50-10004a68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10004a50(void)

{
  if (*(code **)(DAT_1006c204 + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10004a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1006c204 + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x10004a63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

