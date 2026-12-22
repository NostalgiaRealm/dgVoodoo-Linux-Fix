/*
 * FUN_10032c57 at 10032c57
 * byte __stdcall FUN_10032c57(int param_1, uint param_2)
 * Address ranges: 10032c57-10032cb2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10032c57(int param_1,uint param_2)

{
  byte bVar1;
  
  if ((param_2 & 0xf0) == 0x30) {
    bVar1 = *(byte *)(param_1 + 0x1f2);
  }
  else {
    if ((param_2 & 0xf0) != 0x40) {
      return (-((param_2 & 0x100) != 0) & 0x1bU) - 0x1c;
    }
    bVar1 = *(byte *)(param_1 + 499);
  }
  if ((param_2 & 0x100) != 0) {
    bVar1 = bVar1 >> 6;
    bVar1 = ((bVar1 << 2 | bVar1) << 2 | bVar1) << 2 | bVar1;
  }
  return bVar1;
}

