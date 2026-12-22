/*
 * FUN_10005471 at 10005471
 * undefined * __stdcall FUN_10005471(void)
 * Address ranges: 10005471-1000548c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_10005471(void)

{
  if ((DAT_1005fb5c & 1) == 0) {
    DAT_1005fb5c = DAT_1005fb5c | 1;
    FUN_1000548d();
  }
  return &DAT_1005fb60;
}

