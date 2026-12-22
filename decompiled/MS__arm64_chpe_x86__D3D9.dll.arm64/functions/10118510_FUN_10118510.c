/*
 * FUN_10118510 at 10118510
 * undefined FUN_10118510(void)
 * Address ranges: 10118510-101185a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10118510(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_10184e94;
  FUN_10156270(param_1[0x11]);
  param_1[0x11] = 0;
  iVar1 = param_1[0x17];
  if (iVar1 != 0) {
    piVar3 = (int *)(iVar1 + -4);
    iVar2 = *piVar3;
    iVar1 = iVar1 + iVar2 * 0x10;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      iVar4 = iVar1 + -0xc;
      iVar1 = iVar1 + -0x10;
      FUN_1011a5f0(iVar4);
    }
    FUN_10156280(piVar3,*piVar3 << 4 | 4);
  }
  *param_1 = &PTR_FUN_10184ee4;
  return;
}

