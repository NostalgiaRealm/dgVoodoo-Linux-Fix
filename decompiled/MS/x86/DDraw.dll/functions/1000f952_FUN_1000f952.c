/*
 * FUN_1000f952 at 1000f952
 * int __stdcall FUN_1000f952(int param_1)
 * Address ranges: 1000f952-1000f96e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000f952(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0xc0;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

