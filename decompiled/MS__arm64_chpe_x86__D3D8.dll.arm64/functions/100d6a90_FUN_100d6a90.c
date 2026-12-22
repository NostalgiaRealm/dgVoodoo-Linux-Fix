/*
 * FUN_100d6a90 at 100d6a90
 * undefined FUN_100d6a90(void)
 * Address ranges: 100d6a90-100d6b03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d6a90(int param_1)

{
  if ((DAT_1015d3bc & 1) == 0) {
    DAT_1015d3bc = DAT_1015d3bc | 1;
    uRam1015d1e8 = uRam101482c8;
    _DAT_1015d1e0 = _DAT_101482c0;
    uRam1015d1f8 = uRam10148118;
    _DAT_1015d1f0 = _DAT_10148110;
    uRam1015d208 = uRam10148128;
    _DAT_1015d200 = _DAT_10148120;
    uRam1015d218 = uRam10148138;
    _DAT_1015d210 = _DAT_10148130;
  }
  return &DAT_1015d1e0 + param_1 * 0x10;
}

