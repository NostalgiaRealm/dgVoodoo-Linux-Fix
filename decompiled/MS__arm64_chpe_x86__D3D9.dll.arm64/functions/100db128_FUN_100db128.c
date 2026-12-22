/*
 * FUN_100db128 at 100db128
 * undefined FUN_100db128(void)
 * Address ranges: 100db128-100db1d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100db128(uint *param_1)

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

