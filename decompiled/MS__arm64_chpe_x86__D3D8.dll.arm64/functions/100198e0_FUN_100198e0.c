/*
 * FUN_100198e0 at 100198e0
 * undefined FUN_100198e0(void)
 * Address ranges: 100198e0-10019943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100198e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x20;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar1 = iVar1 + -0x20;
      FUN_10002020(iVar1);
    }
    FUN_1011e2c0(piVar3,*piVar3 << 5 | 4);
  }
  return;
}

