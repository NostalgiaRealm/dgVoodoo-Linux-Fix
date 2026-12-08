/*
 * FUN_10017c41 at 10017c41
 * undefined __cdecl FUN_10017c41(int * param_1)
 * Address ranges: 10017c41-10017c61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10017c41(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_100102b0(*(int *)(*param_1 + 0x32dc));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

