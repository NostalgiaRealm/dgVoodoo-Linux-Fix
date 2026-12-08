/*
 * FUN_1009ca8f at 1009ca8f
 * undefined4 __stdcall FUN_1009ca8f(int param_1, int param_2)
 * Address ranges: 1009ca8f-1009caae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ca8f(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_10011f87((void *)(param_1 + -0x2c),param_2);
  }
  return uVar1;
}

