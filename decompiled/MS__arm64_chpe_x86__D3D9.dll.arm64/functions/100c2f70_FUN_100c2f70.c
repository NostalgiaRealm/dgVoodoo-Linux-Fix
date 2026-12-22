/*
 * FUN_100c2f70 at 100c2f70
 * undefined FUN_100c2f70(void)
 * Address ranges: 100c2f70-100c2f8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100c2f70(undefined8 param_1,int param_2)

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

