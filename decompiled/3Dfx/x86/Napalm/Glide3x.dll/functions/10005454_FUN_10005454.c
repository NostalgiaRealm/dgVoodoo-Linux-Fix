/*
 * FUN_10005454 at 10005454
 * undefined * __stdcall FUN_10005454(void)
 * Address ranges: 10005454-1000546f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_10005454(void)

{
  if ((DAT_1005fb5c & 1) == 0) {
    DAT_1005fb5c = DAT_1005fb5c | 1;
    FUN_10005470();
  }
  return &DAT_1005fb60;
}

