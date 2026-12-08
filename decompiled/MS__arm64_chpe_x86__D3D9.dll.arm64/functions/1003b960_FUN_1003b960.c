/*
 * FUN_1003b960 at 1003b960
 * undefined FUN_1003b960(void)
 * Address ranges: 1003b960-1003b9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b960(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_10172374 != 0) {
    do {
      if (*(int *)(DAT_10172370 + uVar2 * 4) == param_1) {
        if (uVar2 == 0xffffffff) {
          return;
        }
        if (DAT_10172374 <= uVar2) {
          return;
        }
        uVar2 = uVar2 + 1;
        if (uVar2 < DAT_10172374) {
          do {
            puVar1 = (undefined4 *)(DAT_10172370 + uVar2 * 4);
            uVar2 = uVar2 + 1;
            puVar1[-1] = *puVar1;
          } while (uVar2 < DAT_10172374);
        }
        DAT_10172374 = DAT_10172374 - 1;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_10172374);
  }
  return;
}

