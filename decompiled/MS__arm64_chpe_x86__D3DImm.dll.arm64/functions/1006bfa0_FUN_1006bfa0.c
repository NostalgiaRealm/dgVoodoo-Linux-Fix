/*
 * FUN_1006bfa0 at 1006bfa0
 * undefined FUN_1006bfa0(void)
 * Address ranges: 1006bfa0-1006c00f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bfa0(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x9c) != 0) {
    uVar2 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 0x98) + uVar2 * 8);
      if ((*(char *)((int)piVar1 + 5) != '\0') &&
         (*(int *)(*(int *)(param_1 + 0x8c) + *piVar1 * 8 + 4) == param_2)) {
        *(undefined1 *)(piVar1 + 1) = 1;
        *(undefined1 *)(param_1 + 0xd3) = 1;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x9c));
  }
  return;
}

