/*
 * FUN_10059980 at 10059980
 * undefined FUN_10059980(void)
 * Address ranges: 10059980-10059a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10059980(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(param_1 + 4) != 0) {
    do {
      uVar2 = 0;
      if (uVar3 != 0) {
        do {
          if (*(int *)(param_1 + 0x18 + uVar3 * 0x1c) == *(int *)(param_1 + 0x18 + uVar2 * 0x1c))
          goto LAB_100599fc;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar3);
      }
      if (uVar2 == uVar3) {
        iVar1 = **(int **)(param_1 + uVar3 * 0x1c + 0x18) + iVar1;
      }
LAB_100599fc:
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 4));
  }
  return iVar1;
}

