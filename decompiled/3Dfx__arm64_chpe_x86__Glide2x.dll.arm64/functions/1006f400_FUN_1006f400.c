/*
 * FUN_1006f400 at 1006f400
 * undefined FUN_1006f400(void)
 * Address ranges: 1006f400-1006f4af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f400(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_1006ff70(*param_1);
  if ((iVar1 - 0x40U & 0xffffffee) == 0 && iVar1 != 0x51) {
    FUN_10070070(param_2,param_3,param_7,param_8);
  }
  else if (iVar1 == 0x51) {
    FUN_10070190(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

