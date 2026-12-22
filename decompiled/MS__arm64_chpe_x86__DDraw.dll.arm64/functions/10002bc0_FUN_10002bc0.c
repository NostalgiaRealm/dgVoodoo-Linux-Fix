/*
 * FUN_10002bc0 at 10002bc0
 * undefined FUN_10002bc0(void)
 * Address ranges: 10002bc0-10002c0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10002bc0(void)

{
  if (DAT_100cd0c4 == '\0') {
    FUN_1009ed30(_DAT_100cd138 & 0xffffffff);
    _DAT_100cd138 = 0;
    DAT_100cd140 = 0;
    FUN_1009ed30(0);
    DAT_100cd0c4 = '\x01';
  }
  return;
}

