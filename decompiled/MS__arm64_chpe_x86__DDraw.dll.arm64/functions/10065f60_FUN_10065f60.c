/*
 * FUN_10065f60 at 10065f60
 * undefined FUN_10065f60(void)
 * Address ranges: 10065f60-10065ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10065f60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_100c0ca0;
  FUN_1009ed30(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_10067fe0(iVar4);
    }
    FUN_1009ed40(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_100c0cf0;
  return;
}

