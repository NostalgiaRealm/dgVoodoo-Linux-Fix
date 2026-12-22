/*
 * FUN_100d4bb0 at 100d4bb0
 * undefined FUN_100d4bb0(void)
 * Address ranges: 100d4bb0-100d4bfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d4bb0(int param_1)

{
  if ((DAT_1015d3b4 & 1) == 0) {
    DAT_1015d3b4 = DAT_1015d3b4 | 1;
    uRam1015d1a8 = uRam101482c8;
    _DAT_1015d1a0 = _DAT_101482c0;
    uRam1015d1b8 = uRam10148188;
    _DAT_1015d1b0 = _DAT_10148180;
  }
  return &DAT_1015d1a0 + param_1 * 0x10;
}

