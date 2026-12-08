/*
 * FUN_1006f4c0 at 1006f4c0
 * undefined FUN_1006f4c0(void)
 * Address ranges: 1006f4c0-1006f55b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f4c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = FUN_1006ff70(*param_1);
  if ((iVar1 - 0x40U & 0xffffffee) == 0 && iVar1 != 0x51) {
    FUN_10070010(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_10070130(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

