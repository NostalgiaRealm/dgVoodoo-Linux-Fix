/*
 * FUN_100d03c0 at 100d03c0
 * undefined FUN_100d03c0(void)
 * Address ranges: 100d03c0-100d042b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d03c0(undefined4 *param_1)

{
  ulonglong uVar1;
  
  *param_1 = &DAT_10160844;
  param_1[0x18] = &PTR_FUN_1015f690;
  param_1[0x1c] = &PTR_FUN_101607ec;
  uVar1 = FUN_10002a70(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_100d20f0();
  }
  FUN_10132740(param_1[0x2d]);
  FUN_100016f0(param_1);
  return;
}

