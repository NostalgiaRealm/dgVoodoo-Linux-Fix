/*
 * FUN_100b5480 at 100b5480
 * undefined FUN_100b5480(void)
 * Address ranges: 100b5480-100b5543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5480(int param_1)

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
        (*(code *)PTR_FUN_10191120)(iVar2,0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    if (*(short *)(iVar1 + 0xc) != 0) {
      uVar3 = (*(code *)PTR_FUN_101910a0)(0);
      (*(code *)PTR_FUN_101912a0)(*(short *)(iVar1 + 0xc),uVar3);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_10191080)(iVar2);
        *(int *)(iVar1 + 0x10) = 0;
      }
    }
    *(int *)(param_1 + 0x1cf20) = 0;
  }
  return;
}

