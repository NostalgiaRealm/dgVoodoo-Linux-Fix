/*
 * FUN_1001f000 at 1001f000
 * undefined FUN_1001f000(void)
 * Address ranges: 1001f000-1001f063
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f000(int *param_1)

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
      FUN_10002060(iVar1);
    }
    FUN_10156280(piVar3,*piVar3 << 5 | 4);
  }
  return;
}

