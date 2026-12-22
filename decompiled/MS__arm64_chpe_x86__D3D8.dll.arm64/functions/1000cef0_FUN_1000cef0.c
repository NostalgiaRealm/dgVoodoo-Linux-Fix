/*
 * FUN_1000cef0 at 1000cef0
 * undefined FUN_1000cef0(void)
 * Address ranges: 1000cef0-1000cfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000cef0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0xb70);
  if (*puVar1 != 0) {
    uVar4 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xb6c) + uVar4 * 4) == param_2) {
        if (uVar4 == 0xffffffff) {
          return;
        }
        if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(param_1 + 0xb04) == 1)) {
          (&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] =
               (&DAT_101589c0)[*(int *)(param_1 + 0xb2c) * 0x46] +
               (ulonglong)*(uint *)(param_2 + 0x10);
        }
        uVar3 = *puVar1;
        if (uVar3 <= uVar4) {
          return;
        }
        uVar4 = uVar4 + 1;
        if (uVar4 < uVar3) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0xb6c) + uVar4 * 4);
            uVar4 = uVar4 + 1;
            puVar2[-1] = *puVar2;
            uVar3 = *(uint *)(param_1 + 0xb70);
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

