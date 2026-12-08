/*
 * FUN_10073200 at 10073200
 * undefined FUN_10073200(void)
 * Address ranges: 10073200-1007329b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073200(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_10073c10(*param_1);
  if ((iVar1 - 0x40U & 0xffffffee) == 0 && iVar1 != 0x51) {
    FUN_10073d80(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_10073ea0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

