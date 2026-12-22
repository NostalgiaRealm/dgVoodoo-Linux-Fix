/*
 * FUN_10056170 at 10056170
 * undefined FUN_10056170(void)
 * Address ranges: 10056170-100561f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10056170(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x1c;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      FUN_1008d260(*(undefined4 *)(iVar1 + -0xc));
      FUN_1008d260(*(undefined4 *)(iVar1 + -0x18));
      iVar1 = iVar1 + -0x1c;
    }
    FUN_1008d270(piVar3,*piVar3 * 0x1c + 4);
  }
  return;
}

