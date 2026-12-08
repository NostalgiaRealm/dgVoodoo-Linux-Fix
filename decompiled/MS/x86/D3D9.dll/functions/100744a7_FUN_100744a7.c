/*
 * FUN_100744a7 at 100744a7
 * int __stdcall FUN_100744a7(int param_1)
 * Address ranges: 100744a7-100744c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100744a7(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0x88;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

