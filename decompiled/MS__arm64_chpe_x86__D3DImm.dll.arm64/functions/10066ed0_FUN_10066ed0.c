/*
 * FUN_10066ed0 at 10066ed0
 * undefined FUN_10066ed0(void)
 * Address ranges: 10066ed0-10066fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066ed0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    uVar5 = 0;
    if (*(uint *)(param_1 + 0xa0) != 0) {
      do {
        FUN_100582a0(*(undefined4 *)(*(int *)(param_1 + 0x9c) + uVar5 * 4),param_2);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xa0));
    }
  }
  puVar1 = (uint *)(param_1 + 0xac);
  uVar5 = *puVar1;
  if (uVar5 != 0) {
    uVar4 = 0;
    do {
      uVar3 = uVar4 + 1;
      if (param_2 == *(int *)(*(int *)(param_1 + 0xa8) + uVar4 * 4)) {
        if (uVar3 < uVar5) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xa8) + uVar3 * 4);
            uVar3 = uVar3 + 1;
            puVar2[-1] = *puVar2;
          } while (uVar3 < *puVar1);
        }
        *puVar1 = *puVar1 - 1;
        return;
      }
      uVar4 = uVar3;
    } while (uVar3 < uVar5);
  }
  return;
}

