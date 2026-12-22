/*
 * FUN_1000551e at 1000551e
 * undefined1 __fastcall FUN_1000551e(uint param_1)
 * Address ranges: 1000551e-1000553a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_1000551e(uint param_1)

{
  if (param_1 == 0xff) {
    param_1 = 0x1b;
  }
  else if (0x1b < param_1) {
    return 0;
  }
  return (&DAT_10057810)[param_1];
}

