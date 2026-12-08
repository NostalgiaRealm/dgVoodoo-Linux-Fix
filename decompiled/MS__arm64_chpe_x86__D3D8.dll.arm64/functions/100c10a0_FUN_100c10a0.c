/*
 * FUN_100c10a0 at 100c10a0
 * undefined FUN_100c10a0(void)
 * Address ranges: 100c10a0-100c1113
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c10a0(int param_1)

{
  if ((DAT_1013d2c8 & 1) == 0) {
    DAT_1013d2c8 = DAT_1013d2c8 | 1;
    uRam1013d168 = uRam10129298;
    _DAT_1013d160 = _DAT_10129290;
    uRam1013d178 = uRam101290e8;
    _DAT_1013d170 = _DAT_101290e0;
    uRam1013d188 = uRam101290f8;
    _DAT_1013d180 = _DAT_101290f0;
    uRam1013d198 = uRam10129128;
    _DAT_1013d190 = _DAT_10129120;
  }
  return &DAT_1013d160 + param_1 * 0x10;
}

