/*
 * FUN_1003301f at 1003301f
 * uint * __stdcall FUN_1003301f(uint * param_1, int param_2, undefined1 param_3, char param_4)
 * Address ranges: 1003301f-10033050
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1003301f(uint *param_1,int param_2,undefined1 param_3,char param_4)

{
  uint uVar1;
  
  uVar1 = FUN_100571da(param_2,4,param_4);
  *param_1 = uVar1;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = param_3;
  return param_1;
}

