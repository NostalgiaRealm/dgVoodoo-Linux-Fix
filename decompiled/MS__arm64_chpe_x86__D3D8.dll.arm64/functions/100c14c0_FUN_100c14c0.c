/*
 * FUN_100c14c0 at 100c14c0
 * undefined FUN_100c14c0(void)
 * Address ranges: 100c14c0-100c150b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c14c0(int param_1)

{
  if ((DAT_1015d3a4 & 1) == 0) {
    DAT_1015d3a4 = DAT_1015d3a4 | 1;
    uRam1015d0f8 = uRam101482c8;
    _DAT_1015d0f0 = _DAT_101482c0;
    uRam1015d108 = uRam101480f8;
    _DAT_1015d100 = _DAT_101480f0;
  }
  return &DAT_1015d0f0 + param_1 * 0x10;
}

