/*
 * FUN_100a18a8 at 100a18a8
 * undefined __fastcall FUN_100a18a8(int * param_1, int * param_2, int param_3)
 * Address ranges: 100a18a8-100a18db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a18a8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  FUN_100a170d(param_1,(undefined4 *)*param_2,param_2[1] - *param_2);
  iVar1 = *param_1;
  *(int *)(iVar1 + 4) = (param_1[1] - iVar1) + -8;
  *(uint *)(iVar1 + 0xc) = ((uint)((param_1[1] - *param_1) - param_3) >> 2) + 2;
  return;
}

