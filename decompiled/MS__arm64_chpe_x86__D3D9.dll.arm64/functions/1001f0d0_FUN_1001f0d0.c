/*
 * FUN_1001f0d0 at 1001f0d0
 * undefined FUN_1001f0d0(void)
 * Address ranges: 1001f0d0-1001f143
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f0d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_thunk_FUN_10157460_10183878;
  iVar1 = param_1[3];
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

