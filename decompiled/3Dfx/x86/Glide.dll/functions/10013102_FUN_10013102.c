/*
 * FUN_10013102 at 10013102
 * undefined * __stdcall FUN_10013102(void)
 * Address ranges: 10013102-1001311d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined * FUN_10013102(void)

{
  if ((DAT_1005a85c & 1) == 0) {
    DAT_1005a85c = DAT_1005a85c | 1;
    FUN_1001311e();
  }
  return &DAT_1005a860;
}

