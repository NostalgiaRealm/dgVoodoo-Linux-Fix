/*
 * FUN_1000b980 at 1000b980
 * undefined FUN_1000b980(void)
 * Address ranges: 1000b980-1000b99f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000b980(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = param_2 + -0x88;
  }
  iVar2 = param_2 + -0x88;
  if (*(int *)(param_2 + 4) == 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

