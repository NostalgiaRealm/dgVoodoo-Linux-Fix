/*
 * FUN_100f7b60 at 100f7b60
 * undefined FUN_100f7b60(void)
 * Address ranges: 100f7b60-100f7bdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f7b60(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 4) + param_2 * 0x1700;
  piVar2 = (int *)(iVar3 + 0x1d5c);
  iVar3 = *(int *)(iVar3 + 0x1d64);
  while (iVar3 != 0) {
    iVar4 = iVar3 + -1;
    iVar1 = iVar3 * 0x20;
    iVar3 = iVar4;
    if (*(int *)(*piVar2 + iVar1 + -0x18) == param_3) {
      FUN_100e8aa0(piVar2,iVar4);
    }
  }
  return;
}

