/*
 * FUN_1002c6d8 at 1002c6d8
 * undefined __stdcall FUN_1002c6d8(void)
 * Address ranges: 1002c6d8-1002c6f0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c6d8(void)

{
  if (*(code **)(DAT_100e0a7c + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1002c6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_100e0a7c + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1002c6eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

