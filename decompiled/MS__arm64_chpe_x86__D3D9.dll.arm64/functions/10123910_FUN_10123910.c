/*
 * FUN_10123910 at 10123910
 * undefined FUN_10123910(void)
 * Address ranges: 10123910-10123a43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10123910(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x3a8);
  if (iVar2 != 0) {
    FUN_10128338(iVar2);
    *(int *)(param_1 + 0x3a8) = 0;
    uVar3 = 0;
    do {
      uVar4 = 0;
      iVar2 = param_1 + uVar3 * 0xc;
      if (*(uint *)(iVar2 + 0x14) != 0) {
        do {
          FUN_10156270(*(undefined4 *)(*(int *)(iVar2 + 0x10) + uVar4 * 4));
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(iVar2 + 0x14));
      }
      FUN_10156270(*(undefined4 *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(param_1 + uVar3 * 0xc + 0x14) = 0;
      *(undefined4 *)(param_1 + (uVar3 + 2) * 0xc) = 0;
      puVar1 = (undefined4 *)(param_1 + uVar3 * 0xc + 0xd0);
      FUN_10156270(*puVar1);
      *puVar1 = 0;
      *(undefined4 *)(param_1 + uVar3 * 0xc + 0xd4) = 0;
      *(undefined4 *)(param_1 + (uVar3 + 0x12) * 0xc) = 0;
      puVar1 = (undefined4 *)(param_1 + uVar3 * 0xc + 400);
      FUN_10156270(*puVar1);
      *puVar1 = 0;
      *(undefined4 *)(iVar2 + 0x194) = 0;
      iVar2 = uVar3 + 0x22;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_1 + iVar2 * 0xc) = 0;
    } while (uVar3 < 0x10);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

