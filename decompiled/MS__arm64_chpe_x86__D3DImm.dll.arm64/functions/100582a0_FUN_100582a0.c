/*
 * FUN_100582a0 at 100582a0
 * undefined FUN_100582a0(void)
 * Address ranges: 100582a0-1005836b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100582a0(int param_1,int param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1518) == param_2) {
    *(int *)(param_1 + 0x1518) = 0;
  }
  if (param_2 == *(int *)(param_1 + 0x151c)) {
    *(int *)(param_1 + 0x151c) = 0;
    *(undefined4 *)(param_1 + 0x1520) = 0;
  }
  puVar1 = (uint *)(param_1 + 0x1528);
  uVar3 = *puVar1;
  if (uVar3 != 0) {
    uVar5 = 0;
    do {
      uVar4 = uVar5 + 1;
      if (*(int *)(*(int *)(param_1 + 0x1524) + uVar5 * 8) == param_2) {
        if (uVar4 < uVar3) {
          do {
            puVar2 = (undefined8 *)(*(int *)(param_1 + 0x1524) + uVar4 * 8);
            uVar4 = uVar4 + 1;
            puVar2[-1] = *puVar2;
          } while (uVar4 < *puVar1);
        }
        *puVar1 = *puVar1 - 1;
        return;
      }
      uVar5 = uVar4;
    } while (uVar4 < uVar3);
  }
  return;
}

