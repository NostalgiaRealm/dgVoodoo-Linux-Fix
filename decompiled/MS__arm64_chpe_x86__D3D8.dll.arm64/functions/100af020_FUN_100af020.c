/*
 * FUN_100af020 at 100af020
 * undefined FUN_100af020(void)
 * Address ranges: 100af020-100af06b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100af020(int param_1)

{
  if ((DAT_1013d2a4 & 1) == 0) {
    DAT_1013d2a4 = DAT_1013d2a4 | 1;
    uRam1013cff8 = uRam10129298;
    _DAT_1013cff0 = _DAT_10129290;
    uRam1013d008 = uRam101290c8;
    _DAT_1013d000 = _DAT_101290c0;
  }
  return &DAT_1013cff0 + param_1 * 0x10;
}

