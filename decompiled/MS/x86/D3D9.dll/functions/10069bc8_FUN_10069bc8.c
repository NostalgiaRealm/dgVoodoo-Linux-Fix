/*
 * FUN_10069bc8 at 10069bc8
 * int __stdcall FUN_10069bc8(int param_1, int param_2)
 * Address ranges: 10069bc8-10069beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10069bc8(int param_1,int param_2)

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

