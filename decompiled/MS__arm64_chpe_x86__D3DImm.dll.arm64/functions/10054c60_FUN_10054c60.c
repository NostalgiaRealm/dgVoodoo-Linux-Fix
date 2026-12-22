/*
 * FUN_10054c60 at 10054c60
 * undefined FUN_10054c60(void)
 * Address ranges: 10054c60-10054cdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054c60(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined8 *)(param_1 + 0x14b8) = 0;
  *(undefined8 *)(param_1 + 0x14b0) = 0;
  *(undefined8 *)(param_1 + 0x14c8) = 0;
  *(undefined8 *)(param_1 + 0x14c0) = 0;
  *(undefined4 *)(param_1 + 0x14d0) = 0;
  if (*(int *)(param_1 + 0xa5c) != 0) {
    uVar3 = 0;
    do {
      iVar1 = uVar3 * 8;
      iVar2 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(param_1 + iVar2 + 0x14b0) =
           *(undefined4 *)(*(int *)(param_1 + 0xa5c) + iVar1 + 4);
    } while (uVar3 < 9);
    if (*(int *)(*(int *)(param_1 + 0xa58) + 0x30) == 1) {
      *(undefined4 *)(param_1 + 0x14bc) = 1;
    }
  }
  return;
}

