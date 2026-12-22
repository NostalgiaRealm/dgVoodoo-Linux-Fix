/*
 * FUN_100a2358 at 100a2358
 * undefined __fastcall FUN_100a2358(int * param_1)
 * Address ranges: 100a2358-100a2377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100a2358(int *param_1)

{
  int iVar1;
  
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar1 = *param_1;
  FUN_100a9463(iVar1,param_1[1] - iVar1,(undefined4 *)(iVar1 + 4));
  return;
}

