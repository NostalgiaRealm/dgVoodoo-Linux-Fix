/*
 * FUN_100d8350 at 100d8350
 * undefined FUN_100d8350(void)
 * Address ranges: 100d8350-100d8393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d8350(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100c49f0(*(int *)(param_1 + -0x38) + 0x58e0,&DAT_10148100,param_2);
  }
  return uVar1;
}

