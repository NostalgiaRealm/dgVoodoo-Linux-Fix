/*
 * FUN_1005b003 at 1005b003
 * byte __stdcall FUN_1005b003(int param_1, uint param_2)
 * Address ranges: 1005b003-1005b05e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1005b003(int param_1,uint param_2)

{
  byte bVar1;
  
  if ((param_2 & 0xf0) == 0x30) {
    bVar1 = *(byte *)(param_1 + 0x202);
  }
  else {
    if ((param_2 & 0xf0) != 0x40) {
      return (-((param_2 & 0x100) != 0) & 0x1bU) - 0x1c;
    }
    bVar1 = *(byte *)(param_1 + 0x203);
  }
  if ((param_2 & 0x100) != 0) {
    bVar1 = bVar1 >> 6;
    bVar1 = ((bVar1 << 2 | bVar1) << 2 | bVar1) << 2 | bVar1;
  }
  return bVar1;
}

