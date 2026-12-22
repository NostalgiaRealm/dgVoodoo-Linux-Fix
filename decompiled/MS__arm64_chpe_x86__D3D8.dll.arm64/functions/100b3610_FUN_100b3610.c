/*
 * FUN_100b3610 at 100b3610
 * undefined FUN_100b3610(void)
 * Address ranges: 100b3610-100b365b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100b3610(undefined4 param_1,undefined8 param_2,ulonglong param_3,byte param_4)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong extraout_x9;
  undefined1 auVar3 [16];
  
  uVar2 = (ulonglong)param_4;
  auVar3 = FUN_100b0468(param_1,param_2,param_3,uVar2);
  if ((auVar3._0_8_ & 1) == 0) {
    uVar1 = FUN_100ab430(extraout_x9 & 0xffffffff,auVar3._8_8_ & 0xffffffff,param_3 & 0xffffffff,
                         uVar2 & 0xffffffff);
  }
  else {
    uVar1 = FUN_100b1a30(extraout_x9 & 0xffffffff);
  }
  return uVar1;
}

