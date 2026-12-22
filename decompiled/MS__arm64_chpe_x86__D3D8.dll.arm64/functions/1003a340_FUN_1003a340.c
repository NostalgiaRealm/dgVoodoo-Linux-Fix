/*
 * FUN_1003a340 at 1003a340
 * undefined FUN_1003a340(void)
 * Address ranges: 1003a340-1003a3bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1003a340(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_1014851c;
  FUN_1003abf0(param_1);
  FUN_10047dc0(param_1 + 0x3684);
  FUN_1011e2b0(param_1[0x367d]);
  FUN_10046620(param_1 + 0x3677);
  *param_1 = &PTR_FUN_101485e8;
  if ((param_2 & 1) != 0) {
    FUN_1011e240(param_1,0xdf10);
  }
  return param_1;
}

