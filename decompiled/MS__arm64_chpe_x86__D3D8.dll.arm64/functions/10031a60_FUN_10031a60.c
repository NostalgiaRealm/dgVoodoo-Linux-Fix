/*
 * FUN_10031a60 at 10031a60
 * undefined FUN_10031a60(void)
 * Address ranges: 10031a60-10031aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031a60(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_101387ac != 0) {
    do {
      if (*(int *)(DAT_101387a8 + uVar2 * 4) == param_1) {
        if (uVar2 == 0xffffffff) {
          return;
        }
        if (DAT_101387ac <= uVar2) {
          return;
        }
        uVar2 = uVar2 + 1;
        if (uVar2 < DAT_101387ac) {
          do {
            puVar1 = (undefined4 *)(DAT_101387a8 + uVar2 * 4);
            uVar2 = uVar2 + 1;
            puVar1[-1] = *puVar1;
          } while (uVar2 < DAT_101387ac);
        }
        DAT_101387ac = DAT_101387ac - 1;
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_101387ac);
  }
  return;
}

