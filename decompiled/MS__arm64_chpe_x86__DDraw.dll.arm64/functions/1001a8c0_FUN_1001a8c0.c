/*
 * FUN_1001a8c0 at 1001a8c0
 * undefined FUN_1001a8c0(void)
 * Address ranges: 1001a8c0-1001a8df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001a8c0(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_2 + -0xc0;
  }
  iVar2 = param_2 + -0xc0;
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

