/*
 * FUN_100761f0 at 100761f0
 * undefined FUN_100761f0(void)
 * Address ranges: 100761f0-1007628b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100761f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = FUN_10076b50(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_10076ca0(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_10076dc0(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

