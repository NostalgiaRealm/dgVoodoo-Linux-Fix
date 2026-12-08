/*
 * FUN_100250b0 at 100250b0
 * undefined __stdcall FUN_100250b0(void)
 * Address ranges: 100250b0-100250c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100250b0(void)

{
  if (*(code **)(DAT_100ba2bc + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x100250c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_100ba2bc + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x100250c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

