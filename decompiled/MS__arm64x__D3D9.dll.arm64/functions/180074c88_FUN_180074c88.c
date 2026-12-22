/*
 * FUN_180074c88 at 180074c88
 * undefined FUN_180074c88(void)
 * Address ranges: 180074c88-180074cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180074c88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 extraout_x13;
  undefined8 extraout_x14;
  undefined1 auVar1 [16];
  
  auVar1 = func_0x000180185b88(param_1,param_3,param_4,param_5);
  if (*(char *)(auVar1._8_8_ + 0x1cc) == '\0') {
    FUN_1800715a8(extraout_x14,extraout_x13,auVar1._8_8_,auVar1._0_8_ & 0xffffffff);
  }
  return;
}

