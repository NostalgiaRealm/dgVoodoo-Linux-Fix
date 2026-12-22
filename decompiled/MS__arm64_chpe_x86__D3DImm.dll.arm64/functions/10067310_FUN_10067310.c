/*
 * FUN_10067310 at 10067310
 * undefined FUN_10067310(void)
 * Address ranges: 10067310-100673a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067310(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0x1efc) != '\0') {
    puVar1 = (uint *)(param_1 + 0xdc);
    uVar3 = *puVar1;
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        uVar4 = uVar5 + 1;
        if (param_2 == *(int *)(*(int *)(param_1 + 0xd8) + uVar5 * 4)) {
          if (uVar4 < uVar3) {
            do {
              puVar2 = (undefined4 *)(*(int *)(param_1 + 0xd8) + uVar4 * 4);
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
  }
  return;
}

