/*
 * FUN_1014c4f0 at 1014c4f0
 * undefined FUN_1014c4f0(void)
 * Address ranges: 1014c4f0-1014c51b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1014c4f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x1700 + 0x1a0c);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
  }
  return iVar1;
}

