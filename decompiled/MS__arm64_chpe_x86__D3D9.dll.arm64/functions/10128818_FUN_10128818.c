/*
 * FUN_10128818 at 10128818
 * undefined FUN_10128818(void)
 * Address ranges: 10128818-101288ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10128818(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  uVar4 = 0;
  do {
    iVar2 = *(int *)(param_2 + 0xd8c + uVar4 * 4);
    if (iVar2 != 0) {
      FUN_1012c078(param_1 + iVar1 * 0x1700 + 0x1c80,iVar2);
      *(undefined4 *)(param_2 + uVar4 * 4 + 0xd8c) = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  iVar1 = *(int *)(param_2 + 0xd94);
  if (iVar1 != -1) {
    iVar3 = *(int *)(param_1 + *(int *)(param_2 + 8) * 0x1700 + 0x1cd8);
    iVar2 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_1016d074)(iVar2);
    FUN_10111e88(iVar3,iVar1,2);
    (*(code *)PTR_FUN_1016d0c0)(iVar2);
    *(int *)(param_2 + 0xd94) = -1;
  }
  return;
}

