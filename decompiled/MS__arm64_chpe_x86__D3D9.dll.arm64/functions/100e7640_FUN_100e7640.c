/*
 * FUN_100e7640 at 100e7640
 * undefined FUN_100e7640(void)
 * Address ranges: 100e7640-100e76e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e7640(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  puVar1 = (undefined1 *)(param_1 + 0x6d);
  *puVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x88) + 0x34) == 1) {
    *puVar1 = 1;
    uVar4 = (uint)*(ushort *)(param_1 + 0x30);
    if ((*(uint *)(param_1 + 0x54) & 0x400) != 0) {
      uVar4 = 1;
    }
    uVar2 = 0;
    if (*(uint *)(param_1 + 100) != 0) {
      do {
        uVar3 = 0;
        if (uVar4 != 0) {
          do {
            if (*(int *)(*(int *)(((int *)(param_1 + 0x88))[uVar3 + uVar2 * 0x10] + 4) + 0xb0) != 1)
            {
              *puVar1 = 0;
              break;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar4);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 100));
    }
  }
  return;
}

