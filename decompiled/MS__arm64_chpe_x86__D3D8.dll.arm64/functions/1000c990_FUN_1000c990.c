/*
 * FUN_1000c990 at 1000c990
 * undefined FUN_1000c990(void)
 * Address ranges: 1000c990-1000ca97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000c990(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(uint *)(param_1 + 0xad4) != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xad0) + uVar4 * 4) == param_2) {
        if (uVar4 != 0xffffffff) {
          return;
        }
        break;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xad4));
  }
  puVar1 = (uint *)(param_1 + 0xb34);
  if (*puVar1 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xb30) + uVar4 * 4) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        (&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] =
             (&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] +
             (ulonglong)*(uint *)(param_2 + 0xd8);
        uVar3 = *puVar1;
        if (uVar3 <= uVar4) {
          return;
        }
        uVar4 = uVar4 + 1;
        if (uVar4 < uVar3) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xb30) + uVar4 * 4);
            uVar4 = uVar4 + 1;
            puVar2[-1] = *puVar2;
            uVar3 = *(uint *)(param_1 + 0xb34);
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

