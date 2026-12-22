/*
 * FUN_180059da0 at 180059da0
 * undefined FUN_180059da0(void)
 * Address ranges: 180059da0-180059da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180059da0(longlong *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  
  if (param_2 < 0x10) {
    uVar1 = (**(code **)(*param_1 + 0x1d8))(param_1,0);
    FUN_180058980(uVar1,param_1 + 0x16,param_1 + 0x1ed0,param_2,param_3,param_4);
  }
  return;
}

