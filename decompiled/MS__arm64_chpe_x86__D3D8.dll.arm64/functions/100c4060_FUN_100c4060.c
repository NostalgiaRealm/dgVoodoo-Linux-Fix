/*
 * FUN_100c4060 at 100c4060
 * undefined FUN_100c4060(void)
 * Address ranges: 100c4060-100c40ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c4060(int param_1)

{
  if ((DAT_1015d3ac & 1) == 0) {
    DAT_1015d3ac = DAT_1015d3ac | 1;
    uRam1015d168 = uRam101482c8;
    _DAT_1015d160 = _DAT_101482c0;
    uRam1015d178 = uRam10148108;
    _DAT_1015d170 = _DAT_10148100;
  }
  return &DAT_1015d160 + param_1 * 0x10;
}

