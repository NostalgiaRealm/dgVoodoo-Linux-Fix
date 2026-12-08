/*
 * FUN_100b10c0 at 100b10c0
 * undefined FUN_100b10c0(void)
 * Address ranges: 100b10c0-100b110b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100b10c0(int param_1)

{
  if ((DAT_1013d2ac & 1) == 0) {
    DAT_1013d2ac = DAT_1013d2ac | 1;
    uRam1013d068 = uRam10129298;
    _DAT_1013d060 = _DAT_10129290;
    uRam1013d078 = uRam101290d8;
    _DAT_1013d070 = _DAT_101290d0;
  }
  return &DAT_1013d060 + param_1 * 0x10;
}

