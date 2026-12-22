/*
 * FUN_1010bee8 at 1010bee8
 * undefined FUN_1010bee8(void)
 * Address ranges: 1010bee8-1010bf63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010bee8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  FUN_1010baf8(param_1,*param_2,param_2[1] - *param_2);
  iVar1 = *param_1;
  *(int *)(iVar1 + 4) = (param_1[1] - iVar1) + -8;
  *(uint *)(iVar1 + 0xc) = ((uint)((param_1[1] - *param_1) - param_3) >> 2) + 2;
  return;
}

