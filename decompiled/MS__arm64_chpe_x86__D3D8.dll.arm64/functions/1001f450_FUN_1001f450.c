/*
 * FUN_1001f450 at 1001f450
 * undefined FUN_1001f450(void)
 * Address ranges: 1001f450-1001f4d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f450(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[0x13] = &PTR_thunk_FUN_1011f540_10148488;
  *param_1 = &PTR_FUN_1014848c;
  iVar1 = param_1[0x14];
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

