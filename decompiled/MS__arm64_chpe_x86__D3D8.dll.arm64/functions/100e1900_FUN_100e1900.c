/*
 * FUN_100e1900 at 100e1900
 * undefined FUN_100e1900(void)
 * Address ranges: 100e1900-100e1993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e1900(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_10149794;
  FUN_1011e2b0(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_100e39e0(iVar4);
    }
    FUN_1011e2c0(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_101497e4;
  return;
}

