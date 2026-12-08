/*
 * FUN_100c0230 at 100c0230
 * undefined FUN_100c0230(void)
 * Address ranges: 100c0230-100c027b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c0230(int param_1)

{
  if ((DAT_1013d2c0 & 1) == 0) {
    DAT_1013d2c0 = DAT_1013d2c0 | 1;
    uRam1013d128 = uRam10129298;
    _DAT_1013d120 = _DAT_10129290;
    uRam1013d138 = uRam10129138;
    _DAT_1013d130 = _DAT_10129130;
  }
  return &DAT_1013d120 + param_1 * 0x10;
}

