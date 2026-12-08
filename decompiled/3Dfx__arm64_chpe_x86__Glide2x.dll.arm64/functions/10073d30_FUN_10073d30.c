/*
 * FUN_10073d30 at 10073d30
 * undefined FUN_10073d30(void)
 * Address ranges: 10073d30-10073dab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073d30(int param_1,int param_2,int param_3)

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
      FUN_10057dc0(piVar2,iVar4);
    }
  }
  return;
}

