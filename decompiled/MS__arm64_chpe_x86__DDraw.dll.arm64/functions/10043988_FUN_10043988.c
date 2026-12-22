/*
 * FUN_10043988 at 10043988
 * undefined FUN_10043988(void)
 * Address ranges: 10043988-10043a17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10043988(int param_1)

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
          goto LAB_10043a04;
          uVar1 = uVar1 + 1;
        } while (uVar1 < uVar2);
      }
      if (uVar1 == uVar2) {
        iVar3 = **(int **)(param_1 + uVar2 * 0x1c + 0x18) + iVar3;
      }
LAB_10043a04:
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 4));
  }
  return iVar3;
}

