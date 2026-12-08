/*
 * FUN_1800f5f78 at 1800f5f78
 * undefined FUN_1800f5f78(void)
 * Address ranges: 1800f5f78-1800f5fcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f5f78(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  
  FUN_1800f5cc0(param_1,*param_2,param_2[1] - *param_2);
  lVar1 = *param_1;
  *(int *)(lVar1 + 4) = ((int)param_1[1] - (int)lVar1) + -8;
  *(uint *)(lVar1 + 0xc) = ((uint)(((int)param_1[1] - (int)*param_1) - param_3) >> 2) + 2;
  return;
}

