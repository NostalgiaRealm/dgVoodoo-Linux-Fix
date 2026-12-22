/*
 * FUN_10003858 at 10003858
 * undefined FUN_10003858(void)
 * Address ranges: 10003858-10003947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10003858(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (DAT_100cd13c != 0) {
    do {
      if (*(int *)(DAT_100cd138 + uVar1 * 4) == param_1) {
        if (uVar1 != 0xffffffff) {
          return 1;
        }
        break;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100cd13c);
  }
  if (DAT_100cd13c == DAT_100cd140) {
    if (DAT_100cd140 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = DAT_100cd140 << 1;
    }
    iVar2 = uVar1 * 4;
    if (uVar1 >> 0x1e != 0) {
      iVar2 = -1;
    }
    iVar2 = FUN_1009ed10(iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_1009f000(iVar2,DAT_100cd138,((ulonglong)DAT_100cd140 & 0x3fffffff) << 2);
    FUN_1009ed30(DAT_100cd138);
    DAT_100cd138 = iVar2;
    DAT_100cd140 = uVar1;
  }
  *(int *)(DAT_100cd138 + DAT_100cd13c * 4) = param_1;
  DAT_100cd13c = DAT_100cd13c + 1;
  return 1;
}

