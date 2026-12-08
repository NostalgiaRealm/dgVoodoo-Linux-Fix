/*
 * FUN_10072e30 at 10072e30
 * undefined FUN_10072e30(void)
 * Address ranges: 10072e30-10072e5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10072e30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x1700 + 0x1a04);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
  }
  return iVar1;
}

