/*
 * FUN_100d7510 at 100d7510
 * undefined FUN_100d7510(void)
 * Address ranges: 100d7510-100d755b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d7510(int param_1)

{
  if ((DAT_1015d3c0 & 1) == 0) {
    DAT_1015d3c0 = DAT_1015d3c0 | 1;
    uRam1015d228 = uRam101482c8;
    _DAT_1015d220 = _DAT_101482c0;
    uRam1015d238 = uRam10148168;
    _DAT_1015d230 = _DAT_10148160;
  }
  return &DAT_1015d220 + param_1 * 0x10;
}

