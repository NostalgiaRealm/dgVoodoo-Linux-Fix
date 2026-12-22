/*
 * FUN_10039fe0 at 10039fe0
 * undefined FUN_10039fe0(void)
 * Address ranges: 10039fe0-1003a047
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039fe0(undefined8 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (uVar2 = 0, (uint)DAT_100d1758 != 0)) {
    if ((uint)DAT_100d1758 == 0) {
      piVar1 = (int *)&DAT_00000004;
      goto LAB_1003a014;
    }
    do {
      piVar1 = (int *)(DAT_100d1750._4_4_ + uVar2 * 0x10 + 0xc);
LAB_1003a014:
      if (*(int *)(*piVar1 + 8) == param_2) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)DAT_100d1758);
  }
  return 1;
}

