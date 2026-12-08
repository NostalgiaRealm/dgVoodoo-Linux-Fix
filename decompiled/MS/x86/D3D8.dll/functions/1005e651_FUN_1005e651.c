/*
 * FUN_1005e651 at 1005e651
 * int __stdcall FUN_1005e651(int param_1)
 * Address ranges: 1005e651-1005e66d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005e651(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -0x88;
  if ((*(int *)(param_1 + 4) == 0) && (param_1 == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}

