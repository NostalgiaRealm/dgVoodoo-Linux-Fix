/*
 * FUN_1008235c at 1008235c
 * undefined4 __stdcall FUN_1008235c(int param_1, int param_2)
 * Address ranges: 1008235c-1008237b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008235c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_1000e1f6((void *)(param_1 + -0x48),param_2);
  }
  return uVar1;
}

