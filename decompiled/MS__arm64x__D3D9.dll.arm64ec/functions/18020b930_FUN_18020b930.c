/*
 * FUN_18020b930 at 18020b930
 * undefined FUN_18020b930(void)
 * Address ranges: 18020b930-18020b987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020b930(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  
  FUN_18020d770(param_1,*param_2,param_2[1] - *param_2);
  lVar1 = *param_1;
  *(int *)(lVar1 + 4) = ((int)param_1[1] - (int)lVar1) + -8;
  *(uint *)(lVar1 + 0xc) = ((uint)(((int)param_1[1] - (int)*param_1) - param_3) >> 2) + 2;
  return;
}

