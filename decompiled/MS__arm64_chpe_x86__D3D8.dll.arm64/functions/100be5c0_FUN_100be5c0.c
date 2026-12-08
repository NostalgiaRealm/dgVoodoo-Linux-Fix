/*
 * FUN_100be5c0 at 100be5c0
 * undefined FUN_100be5c0(void)
 * Address ranges: 100be5c0-100be60b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_100be5c0(int param_1)

{
  if ((DAT_1013d2b4 & 1) == 0) {
    DAT_1013d2b4 = DAT_1013d2b4 | 1;
    uRam1013d0a8 = uRam10129298;
    _DAT_1013d0a0 = _DAT_10129290;
    uRam1013d0b8 = uRam10129158;
    _DAT_1013d0b0 = _DAT_10129150;
  }
  return &DAT_1013d0a0 + param_1 * 0x10;
}

