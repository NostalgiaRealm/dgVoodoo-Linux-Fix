/*
 * FUN_1003d690 at 1003d690
 * undefined FUN_1003d690(void)
 * Address ranges: 1003d690-1003d77f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003d690(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (DAT_10196374 != 0) {
    do {
      if (*(int *)(DAT_10196370 + uVar1 * 4) == param_1) {
        if (uVar1 != 0xffffffff) {
          return 1;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_10196374);
  }
  if (DAT_10196374 == DAT_10196378) {
    if (DAT_10196378 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = DAT_10196378 << 1;
    }
    iVar2 = uVar1 * 4;
    if (uVar1 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_10156250(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10156540(iVar2,DAT_10196370,((ulonglong)DAT_10196378 & 0x3fffffff) << 2);
    FUN_10156270(DAT_10196370);
    DAT_10196370 = iVar2;
    DAT_10196378 = uVar1;
  }
  *(int *)(DAT_10196370 + DAT_10196374 * 4) = param_1;
  DAT_10196374 = DAT_10196374 + 1;
  return 1;
}

