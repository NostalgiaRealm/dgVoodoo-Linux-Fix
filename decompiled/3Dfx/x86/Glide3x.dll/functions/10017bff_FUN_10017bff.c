/*
 * FUN_10017bff at 10017bff
 * undefined __cdecl FUN_10017bff(int * param_1)
 * Address ranges: 10017bff-10017c1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10017bff(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = FUN_10010229(*(int *)(*param_1 + 0x32dc));
  *(bool *)iVar1 = iVar2 != 0;
  return;
}

