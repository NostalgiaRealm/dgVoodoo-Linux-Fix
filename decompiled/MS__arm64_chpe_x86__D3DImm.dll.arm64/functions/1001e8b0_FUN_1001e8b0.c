/*
 * FUN_1001e8b0 at 1001e8b0
 * undefined FUN_1001e8b0(void)
 * Address ranges: 1001e8b0-1001e957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e8b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    puVar1 = (undefined4 *)(param_1 + uVar5 * 4 + 0xbc);
    FUN_10078ac0(*(undefined4 *)(param_1 + 0xcc),*puVar1);
    uVar5 = uVar5 + 1;
    *puVar1 = 0;
  } while (uVar5 < 3);
  iVar3 = *(int *)(param_1 + 200);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xd4) + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a9014)(iVar2);
    FUN_100755a8(iVar4,iVar3,3);
    (*(code *)PTR_FUN_100a9044)(iVar2);
  }
  return;
}

