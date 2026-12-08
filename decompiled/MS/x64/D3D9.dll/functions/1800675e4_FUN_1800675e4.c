/*
 * FUN_1800675e4 at 1800675e4
 * byte __fastcall FUN_1800675e4(undefined8 param_1, longlong param_2, ushort param_3)
 * Address ranges: 1800675e4-180067636
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800675e4(undefined8 param_1,longlong param_2,ushort param_3)

{
  byte bVar1;
  
  if ((param_3 & 0xf0) == 0x30) {
    bVar1 = *(byte *)(param_2 + 0x20e);
  }
  else {
    if ((param_3 & 0xf0) != 0x40) {
      return (-((param_3 & 0x100) != 0) & 0x1bU) - 0x1c;
    }
    bVar1 = *(byte *)(param_2 + 0x20f);
  }
  if ((param_3 & 0x100) != 0) {
    bVar1 = bVar1 >> 6;
    return ((bVar1 << 2 | bVar1) << 2 | bVar1) << 2 | bVar1;
  }
  return bVar1;
}

