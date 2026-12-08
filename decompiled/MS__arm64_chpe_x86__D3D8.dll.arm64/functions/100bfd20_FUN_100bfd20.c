/*
 * FUN_100bfd20 at 100bfd20
 * undefined FUN_100bfd20(void)
 * Address ranges: 100bfd20-100bfd93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100bfd20(int param_1)

{
  if ((DAT_1013d2bc & 1) == 0) {
    DAT_1013d2bc = DAT_1013d2bc | 1;
    uRam1013d0e8 = uRam10129298;
    _DAT_1013d0e0 = _DAT_10129290;
    uRam1013d0f8 = uRam101290e8;
    _DAT_1013d0f0 = _DAT_101290e0;
    uRam1013d108 = uRam101290f8;
    _DAT_1013d100 = _DAT_101290f0;
    uRam1013d118 = uRam10129108;
    _DAT_1013d110 = _DAT_10129100;
  }
  return &DAT_1013d0e0 + param_1 * 0x10;
}

