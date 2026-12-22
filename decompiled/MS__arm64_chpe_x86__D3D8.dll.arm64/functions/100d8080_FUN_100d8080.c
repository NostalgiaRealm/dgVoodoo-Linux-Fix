/*
 * FUN_100d8080 at 100d8080
 * undefined FUN_100d8080(void)
 * Address ranges: 100d8080-100d80cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d8080(int param_1)

{
  if ((DAT_1015d3c4 & 1) == 0) {
    DAT_1015d3c4 = DAT_1015d3c4 | 1;
    uRam1015d248 = uRam101482c8;
    _DAT_1015d240 = _DAT_101482c0;
    uRam1015d258 = uRam10148198;
    _DAT_1015d250 = _DAT_10148190;
  }
  return &DAT_1015d240 + param_1 * 0x10;
}

