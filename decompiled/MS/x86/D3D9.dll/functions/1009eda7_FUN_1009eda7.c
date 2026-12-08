/*
 * FUN_1009eda7 at 1009eda7
 * undefined4 __stdcall FUN_1009eda7(int param_1, uint * param_2)
 * Address ranges: 1009eda7-1009edd1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009eda7(int param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != (uint *)0x0) {
    uVar1 = FUN_10090d3f(*(int *)(param_1 + -0x34) + 0x66b4,0x100d2310,param_2);
  }
  return uVar1;
}

