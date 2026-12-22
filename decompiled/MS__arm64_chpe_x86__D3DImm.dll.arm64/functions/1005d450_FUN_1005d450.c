/*
 * FUN_1005d450 at 1005d450
 * undefined FUN_1005d450(void)
 * Address ranges: 1005d450-1005d4df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005d450(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = 0;
  if (*(ushort *)(param_1 + 4) != 0) {
    do {
      uVar1 = 0;
      if (uVar2 != 0) {
        do {
          if (*(int *)(param_1 + 0x18 + uVar2 * 0x1c) == *(int *)(param_1 + uVar1 * 0x1c + 0x18))
          goto LAB_1005d4cc;
          uVar1 = uVar1 + 1;
        } while (uVar1 < uVar2);
      }
      if (uVar1 == uVar2) {
        iVar3 = **(int **)(param_1 + uVar2 * 0x1c + 0x18) + iVar3;
      }
LAB_1005d4cc:
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 4));
  }
  return iVar3;
}

