/*
 * FUN_1007c887 at 1007c887
 * int __stdcall FUN_1007c887(int param_1)
 * Address ranges: 1007c887-1007c8a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007c887(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0xc0;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

