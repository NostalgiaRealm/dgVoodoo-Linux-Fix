/*
 * FUN_100c15a0 at 100c15a0
 * undefined FUN_100c15a0(void)
 * Address ranges: 100c15a0-100c160b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c15a0(undefined4 *param_1)

{
  ulonglong uVar1;
  
  *param_1 = &DAT_10149308;
  param_1[0x18] = &PTR_FUN_101482d0;
  param_1[0x1c] = &PTR_FUN_101492c8;
  uVar1 = FUN_100029e0(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_100c2c90();
  }
  FUN_1011e2b0(param_1[0x20]);
  FUN_10001690(param_1);
  return;
}

