/*
 * FUN_1002c7d0 at 1002c7d0
 * undefined FUN_1002c7d0(void)
 * Address ranges: 1002c7d0-1002c837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1002c7d0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xd70) < uVar2) {
    puVar1 = (undefined4 *)(param_1 + 0xd6c);
    FUN_10156270(*puVar1);
    *puVar1 = 0;
    *(uint *)(param_1 + 0xd70) = uVar2;
    uVar3 = FUN_10156250(uVar2);
    *puVar1 = uVar3;
  }
  return *(int *)(param_1 + 0xd6c) != 0;
}

