/*
 * FUN_10066fd0 at 10066fd0
 * undefined FUN_10066fd0(void)
 * Address ranges: 10066fd0-10067057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066fd0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0xb8);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      uVar5 = uVar4 + 1;
      if (param_2 == *(int *)(*(int *)(param_1 + 0xb4) + uVar4 * 4)) {
        if (uVar5 < uVar3) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xb4) + uVar5 * 4);
            uVar5 = uVar5 + 1;
            puVar2[-1] = *puVar2;
          } while (uVar5 < *puVar1);
        }
        *puVar1 = *puVar1 - 1;
        return;
      }
      uVar4 = uVar5;
    } while (uVar5 < uVar3);
  }
  return;
}

