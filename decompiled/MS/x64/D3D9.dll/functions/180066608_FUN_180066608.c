/*
 * FUN_180066608 at 180066608
 * ulonglong __fastcall FUN_180066608(undefined8 param_1, longlong param_2, ushort param_3)
 * Address ranges: 180066608-18006665c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180066608(undefined8 param_1,longlong param_2,ushort param_3)

{
  ulonglong uVar1;
  byte bVar2;
  
  if ((param_3 & 0xf0) == 0x30) {
    bVar2 = *(byte *)(param_2 + 0x20e);
  }
  else {
    if ((param_3 & 0xf0) != 0x40) {
      uVar1 = CONCAT71(1,-((param_3 & 0x100) != 0)) & 0xffffffffffffff1b;
      return CONCAT71((int7)(uVar1 >> 8),(char)uVar1 + -0x1c);
    }
    bVar2 = *(byte *)(param_2 + 0x20f);
  }
  if ((param_3 >> 8 & 1) != 0) {
    bVar2 = bVar2 >> 6;
    return (ulonglong)(byte)(((bVar2 << 2 | bVar2) << 2 | bVar2) << 2 | bVar2);
  }
  return (ulonglong)bVar2;
}

