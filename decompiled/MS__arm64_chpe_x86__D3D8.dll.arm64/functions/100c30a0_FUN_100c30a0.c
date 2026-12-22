/*
 * FUN_100c30a0 at 100c30a0
 * undefined FUN_100c30a0(void)
 * Address ranges: 100c30a0-100c3133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c30a0(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined1 *)(param_1 + 0x6d);
  *puVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x88) + 0x34) == 1) {
    *puVar1 = 1;
    uVar2 = 0;
    if (*(uint *)(param_1 + 100) != 0) {
      do {
        uVar3 = 0;
        if (*(ushort *)(param_1 + 0x30) != 0) {
          do {
            if (*(int *)(*(int *)(((int *)(param_1 + 0x88))[uVar3 + uVar2 * 0x10] + 4) + 0xb0) != 1)
            {
              *puVar1 = 0;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(ushort *)(param_1 + 0x30));
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 100));
    }
  }
  return;
}

