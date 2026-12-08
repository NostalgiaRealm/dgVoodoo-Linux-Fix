/*
 * FUN_100867b0 at 100867b0
 * undefined FUN_100867b0(void)
 * Address ranges: 100867b0-100867db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100867b0(int param_1,int param_2)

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

