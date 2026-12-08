/*
 * FUN_1000508f at 1000508f
 * undefined * __stdcall FUN_1000508f(void)
 * Address ranges: 1000508f-100050aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_1000508f(void)

{
  if ((DAT_1005b97c & 1) == 0) {
    DAT_1005b97c = DAT_1005b97c | 1;
    FUN_100050ab();
  }
  return &DAT_1005b980;
}

