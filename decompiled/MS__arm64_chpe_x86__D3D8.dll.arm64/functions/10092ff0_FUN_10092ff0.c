/*
 * FUN_10092ff0 at 10092ff0
 * undefined FUN_10092ff0(void)
 * Address ranges: 10092ff0-100930b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10092ff0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x1cf20);
  if (iVar1 != 0) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + uVar4 * 0x38 + 0x2dc);
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_10154120)(iVar2,0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    if (*(short *)(iVar1 + 0xc) != 0) {
      uVar3 = (*(code *)PTR_FUN_1015409c)(0);
      (*(code *)PTR_FUN_101542a0)(*(short *)(iVar1 + 0xc),uVar3);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_1015407c)(iVar2);
        *(int *)(iVar1 + 0x10) = 0;
      }
    }
    *(int *)(param_1 + 0x1cf20) = 0;
  }
  return;
}

