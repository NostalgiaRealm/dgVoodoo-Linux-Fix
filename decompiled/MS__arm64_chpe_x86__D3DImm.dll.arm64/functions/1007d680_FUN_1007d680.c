/*
 * FUN_1007d680 at 1007d680
 * undefined FUN_1007d680(void)
 * Address ranges: 1007d680-1007d6fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007d680(int param_1,int param_2,int param_3)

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
    if (*(int *)(*piVar2 + iVar1 + -0x14) == param_3) {
      FUN_10075d90(piVar2,iVar4);
    }
  }
  return;
}

