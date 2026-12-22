/*
 * FUN_10032dd6 at 10032dd6
 * uint * __stdcall FUN_10032dd6(uint * param_1, int param_2, uint param_3, undefined1 param_4, byte param_5)
 * Address ranges: 10032dd6-10032e2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10032dd6(uint *param_1,int param_2,uint param_3,undefined1 param_4,byte param_5)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x50);
  *(undefined1 *)(param_1 + 1) = param_4;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff;
  *param_1 = (uint)param_5 << 0x1f | uVar1;
  param_1[4] = param_3;
  return param_1;
}

