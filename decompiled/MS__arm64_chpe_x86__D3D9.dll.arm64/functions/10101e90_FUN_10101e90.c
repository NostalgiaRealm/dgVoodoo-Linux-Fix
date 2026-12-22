/*
 * FUN_10101e90 at 10101e90
 * undefined FUN_10101e90(void)
 * Address ranges: 10101e90-10101edb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_10101e90(int param_1)

{
  if ((DAT_1019ad74 & 1) == 0) {
    DAT_1019ad74 = DAT_1019ad74 | 1;
    uRam1019ac60 = uRam10188280;
    _DAT_1019ac58 = _DAT_10188278;
    uRam1019ac70 = uRam10188270;
    _DAT_1019ac68 = _DAT_10188268;
  }
  return &DAT_1019ac58 + param_1 * 0x10;
}

