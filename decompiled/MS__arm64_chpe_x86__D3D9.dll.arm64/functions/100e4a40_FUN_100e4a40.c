/*
 * FUN_100e4a40 at 100e4a40
 * undefined FUN_100e4a40(void)
 * Address ranges: 100e4a40-100e4aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e4a40(undefined4 *param_1)

{
  ulonglong uVar1;
  
  *param_1 = &DAT_10184888;
  param_1[0x18] = &PTR_FUN_101836c0;
  param_1[0x1c] = &PTR_FUN_10184830;
  uVar1 = FUN_10002b60(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_100e72b0();
  }
  FUN_10156270(param_1[0x2d]);
  FUN_100016d0(param_1);
  return;
}

