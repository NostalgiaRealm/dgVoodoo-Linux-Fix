/*
 * FUN_180185ae0 at 180185ae0
 * undefined FUN_180185ae0(void)
 * Address ranges: 180185ae0-180185b5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180185ae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  undefined8 extraout_x15;
  undefined1 auVar1 [16];
  
  auVar1 = FUN_180185b88(param_1,param_3,param_4,param_5);
  if (*(char *)(auVar1._8_8_ + 0x1cc) == '\0') {
    FUN_180181c98(param_1,extraout_x15,auVar1._8_8_,auVar1._0_8_ & 0xffffffff);
  }
  return;
}

