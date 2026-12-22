/*
 * FUN_100e4dc0 at 100e4dc0
 * undefined FUN_100e4dc0(void)
 * Address ranges: 100e4dc0-100e4e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e4dc0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0xb8);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xb4) + uVar3 * 4) == param_2) {
        if (uVar3 == 0xffffffff) {
          return;
        }
        uVar3 = uVar3 + 1;
        if (uVar3 < uVar4) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xb4) + uVar3 * 4);
            uVar3 = uVar3 + 1;
            puVar2[-1] = *puVar2;
          } while (uVar3 < *(uint *)(param_1 + 0xb8));
        }
        uVar4 = *puVar1 - 1;
        *puVar1 = uVar4;
        goto LAB_100e4e04;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  uVar4 = *puVar1;
LAB_100e4e04:
  if (uVar4 == 0) {
    FUN_10156270(DAT_10195ac4);
    DAT_10195ac0 = 0;
    DAT_10195ac4 = 0;
  }
  return;
}

