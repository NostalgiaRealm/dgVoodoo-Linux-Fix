/*
 * FUN_100c08b0 at 100c08b0
 * undefined FUN_100c08b0(void)
 * Address ranges: 100c08b0-100c08fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c08b0(int param_1)

{
  if ((DAT_1013d2c4 & 1) == 0) {
    DAT_1013d2c4 = DAT_1013d2c4 | 1;
    uRam1013d148 = uRam10129298;
    _DAT_1013d140 = _DAT_10129290;
    uRam1013d158 = uRam10129168;
    _DAT_1013d150 = _DAT_10129160;
  }
  return &DAT_1013d140 + param_1 * 0x10;
}

