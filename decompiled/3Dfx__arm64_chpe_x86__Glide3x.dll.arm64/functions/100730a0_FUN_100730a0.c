/*
 * FUN_100730a0 at 100730a0
 * undefined FUN_100730a0(void)
 * Address ranges: 100730a0-1007314f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100730a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_10073c10(*param_1);
  if ((iVar1 - 0x40U & 0xffffffee) == 0 && iVar1 != 0x51) {
    FUN_10073d10(param_2,param_3,param_7,param_8);
  }
  else if (iVar1 == 0x51) {
    FUN_10073e30(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

