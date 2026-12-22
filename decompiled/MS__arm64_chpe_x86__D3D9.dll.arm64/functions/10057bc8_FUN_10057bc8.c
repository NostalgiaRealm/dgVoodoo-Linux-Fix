/*
 * FUN_10057bc8 at 10057bc8
 * undefined FUN_10057bc8(void)
 * Address ranges: 10057bc8-10057c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057bc8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    puVar1 = (undefined4 *)(param_1 + uVar5 * 4 + 0xb4);
    FUN_10138690(*(undefined4 *)(param_1 + 0xc4),*puVar1);
    uVar5 = uVar5 + 1;
    *puVar1 = 0;
  } while (uVar5 < 3);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_10191078)(iVar2);
    FUN_10130010(iVar4,iVar3,3);
    (*(code *)PTR_FUN_101910c4)(iVar2);
  }
  return;
}

