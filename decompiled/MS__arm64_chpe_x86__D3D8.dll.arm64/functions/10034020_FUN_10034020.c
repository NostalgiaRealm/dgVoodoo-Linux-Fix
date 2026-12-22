/*
 * FUN_10034020 at 10034020
 * undefined FUN_10034020(void)
 * Address ranges: 10034020-1003410f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10034020(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (DAT_101587ac != 0) {
    do {
      if (*(int *)(DAT_101587a8 + uVar1 * 4) == param_1) {
        if (uVar1 != 0xffffffff) {
          return 1;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_101587ac);
  }
  if (DAT_101587ac == DAT_101587b0) {
    if (DAT_101587b0 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = DAT_101587b0 << 1;
    }
    iVar2 = uVar1 * 4;
    if (uVar1 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_1011e290(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1011ec30(iVar2,DAT_101587a8,((ulonglong)DAT_101587b0 & 0x3fffffff) << 2);
    FUN_1011e2b0(DAT_101587a8);
    DAT_101587a8 = iVar2;
    DAT_101587b0 = uVar1;
  }
  *(int *)(DAT_101587a8 + DAT_101587ac * 4) = param_1;
  DAT_101587ac = DAT_101587ac + 1;
  return 1;
}

