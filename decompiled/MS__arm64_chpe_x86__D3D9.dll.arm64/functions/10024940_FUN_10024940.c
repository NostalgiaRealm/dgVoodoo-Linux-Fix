/*
 * FUN_10024940 at 10024940
 * undefined FUN_10024940(void)
 * Address ranges: 10024940-10024a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024940(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = (int *)(param_1 + 0x48);
  if (*piVar1 != 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x30);
    if ((*(uint *)(param_1 + 0x54) & 0x400) != 0) {
      uVar4 = 1;
    }
    uVar3 = 0;
    if (*(uint *)(param_1 + 100) != 0) {
      do {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            iVar2 = uVar5 + uVar3 * 0x10;
            uVar5 = uVar5 + 1;
            iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) + 4);
            *(undefined4 *)(iVar2 + 0xb4) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) | 0x28;
          } while (uVar5 < uVar4);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 100));
    }
    if (*piVar1 != 0) {
      FUN_101563e0(*(undefined4 *)(*piVar1 + -4));
    }
    *piVar1 = 0;
  }
  return;
}

