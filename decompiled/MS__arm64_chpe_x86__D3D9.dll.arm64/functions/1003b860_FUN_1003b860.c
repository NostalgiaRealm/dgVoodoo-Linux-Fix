/*
 * FUN_1003b860 at 1003b860
 * undefined FUN_1003b860(void)
 * Address ranges: 1003b860-1003b94f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003b860(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (DAT_10172374 != 0) {
    do {
      if (*(int *)(DAT_10172370 + uVar1 * 4) == param_1) {
        if (uVar1 != 0xffffffff) {
          return 1;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_10172374);
  }
  if (DAT_10172374 == DAT_10172378) {
    if (DAT_10172378 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = DAT_10172378 << 1;
    }
    iVar2 = uVar1 * 4;
    if (uVar1 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_10132720(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_10132a10(iVar2,DAT_10172370,((ulonglong)DAT_10172378 & 0x3fffffff) << 2);
    FUN_10132740(DAT_10172370);
    DAT_10172370 = iVar2;
    DAT_10172378 = uVar1;
  }
  *(int *)(DAT_10172370 + DAT_10172374 * 4) = param_1;
  DAT_10172374 = DAT_10172374 + 1;
  return 1;
}

