/*
 * FUN_100580db at 100580db
 * undefined __fastcall FUN_100580db(int * param_1)
 * Address ranges: 100580db-100580fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100580db(int *param_1)

{
  int iVar1;
  
  *(int *)(*param_1 + 0x18) = param_1[1] - *param_1;
  iVar1 = *param_1;
  FUN_1005c33d(iVar1,param_1[1] - iVar1,(undefined4 *)(iVar1 + 4));
  return;
}

