/*
 * FUN_10001e30 at 10001e30
 * undefined FUN_10001e30(void)
 * Address ranges: 10001e30-10001ea3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10001e30(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0x10) {
    uVar1 = FUN_10001c90(param_1,param_3);
  }
  else if (param_2 == 0x11) {
    uVar1 = FUN_10001d10(param_1,param_3);
  }
  else if (param_2 == 0x12) {
    uVar1 = FUN_10001d90(param_1,param_3);
  }
  else {
    if (param_2 != 0x15) {
      return param_3;
    }
    uVar1 = FUN_10001df0(param_1,param_3);
  }
  return uVar1;
}

