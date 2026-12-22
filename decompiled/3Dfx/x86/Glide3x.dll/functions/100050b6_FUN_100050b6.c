/*
 * FUN_100050b6 at 100050b6
 * undefined * __stdcall FUN_100050b6(void)
 * Address ranges: 100050b6-100050d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_100050b6(void)

{
  if ((DAT_1005b97c & 1) == 0) {
    DAT_1005b97c = DAT_1005b97c | 1;
    FUN_100050d2();
  }
  return &DAT_1005b980;
}

