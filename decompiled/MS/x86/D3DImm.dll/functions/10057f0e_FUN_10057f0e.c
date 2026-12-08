/*
 * FUN_10057f0e at 10057f0e
 * undefined __fastcall FUN_10057f0e(int * param_1)
 * Address ranges: 10057f0e-10057f2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10057f0e(int *param_1)

{
  int iVar1;
  
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar1 = *param_1;
  FUN_1005c0aa(iVar1,param_1[1] - iVar1,(undefined4 *)(iVar1 + 4));
  return;
}

