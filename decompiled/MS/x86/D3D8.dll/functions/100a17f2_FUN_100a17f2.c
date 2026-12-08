/*
 * FUN_100a17f2 at 100a17f2
 * undefined __fastcall FUN_100a17f2(int * param_1)
 * Address ranges: 100a17f2-100a1811
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a17f2(int *param_1)

{
  int iVar1;
  
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar1 = *param_1;
  FUN_100a8940(iVar1,param_1[1] - iVar1,(undefined4 *)(iVar1 + 4));
  return;
}

