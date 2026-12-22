/*
 * FUN_1000e3c0 at 1000e3c0
 * undefined FUN_1000e3c0(void)
 * Address ranges: 1000e3c0-1000e453
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000e3c0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_1009e814;
  FUN_10083f80(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_10010400(iVar4);
    }
    FUN_10083f90(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_1009e864;
  return;
}

