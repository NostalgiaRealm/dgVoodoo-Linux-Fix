/*
 * FUN_1001eb20 at 1001eb20
 * undefined FUN_1001eb20(void)
 * Address ranges: 1001eb20-1001ebdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001eb20(int param_1)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = (int *)(param_1 + 0x48);
  if (*piVar1 != 0) {
    uVar3 = *(ushort *)(param_1 + 0x30);
    uVar4 = 0;
    if (*(uint *)(param_1 + 100) != 0) {
      do {
        uVar5 = 0;
        if (uVar3 != 0) {
          do {
            iVar2 = uVar5 + uVar4 * 0x10;
            uVar5 = uVar5 + 1;
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) + 4);
            *(undefined4 *)(iVar2 + 0xb4) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x28;
          } while (uVar5 < uVar3);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 100));
    }
    if (*piVar1 != 0) {
      FUN_1011e2d0(*(undefined4 *)(*piVar1 + -4));
    }
    *piVar1 = 0;
  }
  return;
}

