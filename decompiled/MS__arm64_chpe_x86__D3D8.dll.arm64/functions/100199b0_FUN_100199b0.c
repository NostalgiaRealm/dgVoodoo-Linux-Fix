/*
 * FUN_100199b0 at 100199b0
 * undefined FUN_100199b0(void)
 * Address ranges: 100199b0-10019a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100199b0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_thunk_FUN_1011f540_10148488;
  iVar1 = param_1[3];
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

