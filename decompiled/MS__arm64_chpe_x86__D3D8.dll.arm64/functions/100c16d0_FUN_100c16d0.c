/*
 * FUN_100c16d0 at 100c16d0
 * undefined FUN_100c16d0(void)
 * Address ranges: 100c16d0-100c178f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c16d0(int param_1,int param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0x84);
  uVar4 = *puVar1;
  if (uVar4 != 0) {
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x80) + uVar3 * 4) == param_2) {
        if (uVar3 == 0xffffffff) {
          return;
        }
        uVar3 = uVar3 + 1;
        if (uVar3 < uVar4) {
          do {
            puVar2 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar3 * 4);
            uVar3 = uVar3 + 1;
            puVar2[-1] = *puVar2;
          } while (uVar3 < *(uint *)(param_1 + 0x84));
        }
        uVar4 = *puVar1 - 1;
        *puVar1 = uVar4;
        goto LAB_100c1714;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  uVar4 = *puVar1;
LAB_100c1714:
  if (uVar4 == 0) {
    FUN_1011e2b0(DAT_1015cfe0);
    DAT_1015cfdc = 0;
    DAT_1015cfe0 = 0;
  }
  return;
}

