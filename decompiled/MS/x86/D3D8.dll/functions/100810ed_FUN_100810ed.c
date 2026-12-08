/*
 * FUN_100810ed at 100810ed
 * undefined4 __stdcall FUN_100810ed(int param_1, int param_2)
 * Address ranges: 100810ed-1008110c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100810ed(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_1000e20f((void *)(param_1 + -0x2c),param_2);
  }
  return uVar1;
}

