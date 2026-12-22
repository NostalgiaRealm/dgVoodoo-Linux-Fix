/*
 * FUN_1006a36c at 1006a36c
 * int __stdcall FUN_1006a36c(int param_1, int param_2)
 * Address ranges: 1006a36c-1006a38f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006a36c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (int)*(char *)(*(int *)(param_1 + 0x14) + param_2);
  if (-2 < iVar1) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 2;
    }
  }
  return iVar1;
}

