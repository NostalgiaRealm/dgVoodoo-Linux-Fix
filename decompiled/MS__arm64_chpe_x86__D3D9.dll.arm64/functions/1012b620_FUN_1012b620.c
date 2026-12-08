/*
 * FUN_1012b620 at 1012b620
 * undefined FUN_1012b620(void)
 * Address ranges: 1012b620-1012b69b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1012b620(int param_1,int param_2,int param_3)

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
      FUN_1011b760(piVar2,iVar4);
    }
  }
  return;
}

