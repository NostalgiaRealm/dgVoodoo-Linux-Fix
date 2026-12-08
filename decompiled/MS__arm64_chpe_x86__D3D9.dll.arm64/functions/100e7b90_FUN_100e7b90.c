/*
 * FUN_100e7b90 at 100e7b90
 * undefined FUN_100e7b90(void)
 * Address ranges: 100e7b90-100e7bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100e7b90(int param_1)

{
  if ((DAT_10176c74 & 1) == 0) {
    DAT_10176c74 = DAT_10176c74 | 1;
    uRam10176b60 = uRam10164260;
    _DAT_10176b58 = _DAT_10164258;
    uRam10176b70 = uRam10164250;
    _DAT_10176b68 = _DAT_10164248;
  }
  return &DAT_10176b58 + param_1 * 0x10;
}

