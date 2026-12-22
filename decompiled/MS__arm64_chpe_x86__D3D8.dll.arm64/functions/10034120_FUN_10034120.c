/*
 * FUN_10034120 at 10034120
 * undefined FUN_10034120(void)
 * Address ranges: 10034120-100341ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034120(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_101587ac != 0) {
    do {
      if (*(int *)(DAT_101587a8 + uVar2 * 4) == param_1) {
        if (uVar2 == 0xffffffff) {
          return;
        }
        if (DAT_101587ac <= uVar2) {
          return;
        }
        uVar2 = uVar2 + 1;
        if (uVar2 < DAT_101587ac) {
          do {
            puVar1 = (undefined4 *)(DAT_101587a8 + uVar2 * 4);
            uVar2 = uVar2 + 1;
            puVar1[-1] = *puVar1;
          } while (uVar2 < DAT_101587ac);
        }
        DAT_101587ac = DAT_101587ac - 1;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_101587ac);
  }
  return;
}

