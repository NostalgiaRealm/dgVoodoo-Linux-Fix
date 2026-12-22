/*
 * FUN_10048768 at 10048768
 * undefined FUN_10048768(void)
 * Address ranges: 10048768-1004880f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048768(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    puVar1 = (undefined4 *)(param_1 + uVar5 * 4 + 0xb4);
    FUN_10101550(*(undefined4 *)(param_1 + 0xc4),*puVar1);
    uVar5 = uVar5 + 1;
    *puVar1 = 0;
  } while (uVar5 < 3);
  iVar3 = *(int *)(param_1 + 0xc0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xcc) + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar2);
    FUN_100f8ed0(iVar4,iVar3,3);
    (*(code *)PTR_FUN_101540c0)(iVar2);
  }
  return;
}

