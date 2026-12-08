/*
 * FUN_180170070 at 180170070
 * undefined FUN_180170070(void)
 * Address ranges: 180170070-1801700bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180170070(undefined8 param_1,longlong param_2,uint param_3)

{
  byte bVar1;
  
  if ((param_3 & 0xf0) == 0x30) {
    bVar1 = *(byte *)(param_2 + 0x20e);
  }
  else {
    if ((param_3 & 0xf0) != 0x40) {
      if ((param_3 & 0x100) != 0) {
        return 0xff;
      }
      return 0xe4;
    }
    bVar1 = *(byte *)(param_2 + 0x20f);
  }
  if ((param_3 >> 8 & 1) != 0) {
    bVar1 = bVar1 >> 6;
    bVar1 = bVar1 | (bVar1 | (bVar1 | bVar1 << 2) << 2) << 2;
  }
  return bVar1;
}

