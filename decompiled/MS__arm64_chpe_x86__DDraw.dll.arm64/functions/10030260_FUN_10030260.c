/*
 * FUN_10030260 at 10030260
 * undefined FUN_10030260(void)
 * Address ranges: 10030260-1003030f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10030260(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = uVar2 & 0xf;
  if ((uVar1 < 8) && ((0xdfU >> (ulonglong)uVar1 & 1) != 0)) {
    if ((uVar2 >> 0xd & 1) != 0) {
      return 0;
    }
    if ((uVar2 >> 0xf & 1) == 0) {
      if ((uVar2 & 0x70) == 0) {
        return 2;
      }
      if (((uVar2 & 0x70) != 0x10) && ((uVar2 & 0x70) == 0x20)) {
        return 1;
      }
      return 0;
    }
  }
  else {
    if (uVar1 != 5) {
      return 0;
    }
    if ((uVar2 & 0x70) != 0) {
      if ((uVar2 & 0x70) == 0x10) {
        return 0;
      }
      if ((uVar2 & 0x70) != 0x20) {
        return 0;
      }
      return 1;
    }
  }
  return 2;
}

