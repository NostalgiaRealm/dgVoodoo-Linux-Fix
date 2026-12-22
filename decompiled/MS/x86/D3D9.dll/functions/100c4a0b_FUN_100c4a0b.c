/*
 * FUN_100c4a0b at 100c4a0b
 * undefined __fastcall FUN_100c4a0b(int * param_1)
 * Address ranges: 100c4a0b-100c4a2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c4a0b(int *param_1)

{
  int iVar1;
  
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar1 = *param_1;
  FUN_100cbb90(iVar1,param_1[1] - iVar1,(undefined4 *)(iVar1 + 4));
  return;
}

