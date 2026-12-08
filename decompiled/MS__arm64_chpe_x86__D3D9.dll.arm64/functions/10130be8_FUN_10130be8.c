/*
 * FUN_10130be8 at 10130be8
 * undefined FUN_10130be8(void)
 * Address ranges: 10130be8-10130d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10130be8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_60 [32];
  
  if ((uint)((*(int *)(param_1 + *(int *)(param_1 + 0x164) * 0x14 + 0xac) -
             *(int *)(param_1 + *(int *)(param_1 + 0x164) * 0x14 + 0xa8)) +
            *(int *)(param_1 + 0x158)) <= param_2 + 0xcU) {
    (*(code *)PTR_FUN_1016d0f8)(*(undefined4 *)(param_1 + (*(int *)(param_1 + 0x164) + 9) * 0x14));
    uVar1 = *(int *)(param_1 + 0x164) + 1U & 7;
    puVar2 = (undefined4 *)(param_1 + (uVar1 + 9) * 0x14);
    iVar3 = (*(code *)PTR_FUN_1016d138)(*puVar2,100);
    if (iVar3 != 0) {
      do {
        (*(code *)PTR_FUN_1016d238)(auStack_60,0,0,0,0x400000);
        if (*(char *)(param_1 + 0x168) == '\0') {
          return 0;
        }
        iVar3 = (*(code *)PTR_FUN_1016d138)(*puVar2,100);
      } while (iVar3 != 0);
    }
    iVar3 = param_1 + uVar1 * 0x14;
    puVar2 = (undefined4 *)(iVar3 + 0xac);
    *(undefined4 *)*puVar2 = 0;
    *(undefined4 *)(iVar3 + 0xa8) = *puVar2;
    *(uint *)(param_1 + 0x164) = uVar1;
  }
  return *(undefined4 *)(param_1 + *(int *)(param_1 + 0x164) * 0x14 + 0xa8);
}

