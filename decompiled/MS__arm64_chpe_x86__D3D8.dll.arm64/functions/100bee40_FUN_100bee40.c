/*
 * FUN_100bee40 at 100bee40
 * undefined FUN_100bee40(void)
 * Address ranges: 100bee40-100bee8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100bee40(int param_1)

{
  if ((DAT_1013d2b8 & 1) == 0) {
    DAT_1013d2b8 = DAT_1013d2b8 | 1;
    uRam1013d0c8 = uRam10129298;
    _DAT_1013d0c0 = _DAT_10129290;
    uRam1013d0d8 = uRam10129178;
    _DAT_1013d0d0 = _DAT_10129170;
  }
  return &DAT_1013d0c0 + param_1 * 0x10;
}

