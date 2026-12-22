/*
 * FUN_1000f150 at 1000f150
 * undefined FUN_1000f150(void)
 * Address ranges: 1000f150-1000f20b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000f150(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0xcf20);
  if (iVar1 != 0) {
    uVar4 = 0;
    do {
      iVar2 = *(int *)(iVar1 + uVar4 * 0x38 + 0x2dc);
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_100c9160)(iVar2,0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
    if (*(short *)(iVar1 + 0xc) != 0) {
      uVar3 = (*(code *)PTR_FUN_100c90dc)(0);
      (*(code *)PTR_FUN_100c92fc)(*(short *)(iVar1 + 0xc),uVar3);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_100c90b8)(iVar2);
        *(int *)(iVar1 + 0x10) = 0;
      }
    }
    *(undefined4 *)(param_1 + 0xcf20) = 0;
  }
  return;
}

