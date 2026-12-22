/*
 * FUN_100ccec0 at 100ccec0
 * undefined FUN_100ccec0(void)
 * Address ranges: 100ccec0-100cd073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ccec0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (*(uint *)(param_1 + 0xb4c) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb48) + uVar4 * 4);
      if (*(int *)(iVar1 + 0x60) == 1) {
        uVar3 = 0;
        if (*(uint *)(iVar1 + 100) != 0) {
          do {
            uVar5 = 0;
            if (*(ushort *)(iVar1 + 0x30) != 0) {
              do {
                iVar2 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(undefined4 *)(*(int *)(*(int *)(iVar2 + uVar3 * 0x40 + iVar1 + 0x88) + 4) + 0xb0)
                     = 0;
              } while (uVar5 < *(ushort *)(iVar1 + 0x30));
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 100));
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xb4c));
  }
  uVar4 = 0;
  if (*(uint *)(param_1 + 0xb40) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb3c) + uVar4 * 4);
      if (*(int *)(iVar1 + 0x60) == 1) {
        uVar3 = 0;
        if (*(uint *)(iVar1 + 100) != 0) {
          do {
            uVar5 = 0;
            if (*(ushort *)(iVar1 + 0x30) != 0) {
              do {
                iVar2 = uVar5 * 4;
                uVar5 = uVar5 + 1;
                *(undefined4 *)(*(int *)(*(int *)(iVar2 + uVar3 * 0x40 + iVar1 + 0x88) + 4) + 0xb0)
                     = 0;
              } while (uVar5 < *(ushort *)(iVar1 + 0x30));
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 100));
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xb40));
  }
  uVar4 = 0;
  if (*(uint *)(param_1 + 0xb64) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb60) + uVar4 * 4);
      if (*(int *)(iVar1 + 0x34) == 1) {
        *(undefined4 *)(*(int *)(iVar1 + 4) + 0xb0) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xb64));
  }
  return;
}

