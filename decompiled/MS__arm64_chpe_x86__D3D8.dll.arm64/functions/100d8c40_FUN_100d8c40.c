/*
 * FUN_100d8c40 at 100d8c40
 * undefined FUN_100d8c40(void)
 * Address ranges: 100d8c40-100d8cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d8c40(int param_1)

{
  if ((DAT_1015d3c8 & 1) == 0) {
    DAT_1015d3c8 = DAT_1015d3c8 | 1;
    uRam1015d268 = uRam101482c8;
    _DAT_1015d260 = _DAT_101482c0;
    uRam1015d278 = uRam10148118;
    _DAT_1015d270 = _DAT_10148110;
    uRam1015d288 = uRam10148128;
    _DAT_1015d280 = _DAT_10148120;
    uRam1015d298 = uRam10148158;
    _DAT_1015d290 = _DAT_10148150;
  }
  return &DAT_1015d260 + param_1 * 0x10;
}

