/*
 * FUN_100d3d90 at 100d3d90
 * undefined FUN_100d3d90(void)
 * Address ranges: 100d3d90-100d3ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d3d90(int param_1)

{
  if ((DAT_1015d3b0 & 1) == 0) {
    DAT_1015d3b0 = DAT_1015d3b0 | 1;
    uRam1015d188 = uRam101482c8;
    _DAT_1015d180 = _DAT_101482c0;
    uRam1015d198 = uRam10148178;
    _DAT_1015d190 = _DAT_10148170;
  }
  return &DAT_1015d180 + param_1 * 0x10;
}

