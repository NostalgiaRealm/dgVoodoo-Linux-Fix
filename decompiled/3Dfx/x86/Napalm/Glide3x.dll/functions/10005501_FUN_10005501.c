/*
 * FUN_10005501 at 10005501
 * undefined1 __fastcall FUN_10005501(uint param_1)
 * Address ranges: 10005501-1000551d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10005501(uint param_1)

{
  if (param_1 == 0xff) {
    param_1 = 0x1b;
  }
  else if (0x1b < param_1) {
    return 0;
  }
  return (&DAT_100588f8)[param_1];
}

