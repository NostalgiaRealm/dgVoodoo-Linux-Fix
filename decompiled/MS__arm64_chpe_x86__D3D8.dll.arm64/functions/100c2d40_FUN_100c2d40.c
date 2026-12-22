/*
 * FUN_100c2d40 at 100c2d40
 * undefined FUN_100c2d40(void)
 * Address ranges: 100c2d40-100c2db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100c2d40(int param_1)

{
  if ((DAT_1015d3a8 & 1) == 0) {
    DAT_1015d3a8 = DAT_1015d3a8 | 1;
    uRam1015d128 = uRam101482c8;
    _DAT_1015d120 = _DAT_101482c0;
    uRam1015d138 = uRam10148118;
    _DAT_1015d130 = _DAT_10148110;
    uRam1015d148 = uRam10148128;
    _DAT_1015d140 = _DAT_10148120;
    uRam1015d158 = uRam10148148;
    _DAT_1015d150 = _DAT_10148140;
  }
  return &DAT_1015d120 + param_1 * 0x10;
}

