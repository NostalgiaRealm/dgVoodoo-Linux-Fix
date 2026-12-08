/*
 * FUN_1002c77a at 1002c77a
 * undefined __stdcall FUN_1002c77a(void)
 * Address ranges: 1002c77a-1002c792
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c77a(void)

{
  if (*(code **)(DAT_100dfa7c + 0x50) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1002c78a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_100dfa7c + 0x50))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1002c78d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor();
  return;
}

