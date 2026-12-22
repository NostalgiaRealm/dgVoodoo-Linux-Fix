/*
 * FUN_10104370 at 10104370
 * undefined FUN_10104370(void)
 * Address ranges: 10104370-101043d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10104370(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x128) + 0xd98);
  if (1 < uVar2) {
    iVar1 = 0;
    if (param_1 != 8) {
      iVar1 = param_1;
    }
    uVar3 = 0;
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x128) + 0xd94) + uVar3 * 4) == iVar1) {
        if (uVar3 == 0xffffffff) {
          return 1;
        }
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return 1;
}

