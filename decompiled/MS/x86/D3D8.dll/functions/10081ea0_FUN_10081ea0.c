/*
 * FUN_10081ea0 at 10081ea0
 * undefined4 __stdcall FUN_10081ea0(int param_1, int param_2)
 * Address ranges: 10081ea0-10081ebf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10081ea0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_1000e20f((void *)(param_1 + -0x48),param_2);
  }
  return uVar1;
}

