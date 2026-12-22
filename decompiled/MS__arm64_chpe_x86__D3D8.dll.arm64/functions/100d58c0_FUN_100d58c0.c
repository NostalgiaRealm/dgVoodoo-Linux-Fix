/*
 * FUN_100d58c0 at 100d58c0
 * undefined FUN_100d58c0(void)
 * Address ranges: 100d58c0-100d590b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100d58c0(int param_1)

{
  if ((DAT_1015d3b8 & 1) == 0) {
    DAT_1015d3b8 = DAT_1015d3b8 | 1;
    uRam1015d1c8 = uRam101482c8;
    _DAT_1015d1c0 = _DAT_101482c0;
    uRam1015d1d8 = uRam101481a8;
    _DAT_1015d1d0 = _DAT_101481a0;
  }
  return &DAT_1015d1c0 + param_1 * 0x10;
}

