/*
 * FUN_1000d670 at 1000d670
 * undefined FUN_1000d670(void)
 * Address ranges: 1000d670-1000d777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000d670(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(uint *)(param_1 + 0xd98) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xd94) + uVar4 * 4) == param_2) {
        if (uVar4 != 0xffffffff) {
          return;
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xd98));
  }
  puVar1 = (uint *)(param_1 + 0xdf8);
  if (*puVar1 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xdf4) + uVar4 * 4) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] =
             (&DAT_10196580)[*(int *)(param_1 + 0xdf0) * 0x46] +
             (ulonglong)*(uint *)(param_2 + 0xd8);
        uVar3 = *puVar1;
        if (uVar3 <= uVar4) {
          return;
        }
        uVar4 = uVar4 + 1;
        if (uVar4 < uVar3) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xdf4) + uVar4 * 4);
            uVar4 = uVar4 + 1;
            puVar2[-1] = *puVar2;
            uVar3 = *(uint *)(param_1 + 0xdf8);
          } while (uVar4 < uVar3);
        }
        *puVar1 = uVar3 - 1;
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  return;
}

