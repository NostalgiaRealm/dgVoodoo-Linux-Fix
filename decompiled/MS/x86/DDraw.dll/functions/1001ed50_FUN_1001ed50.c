/*
 * FUN_1001ed50 at 1001ed50
 * byte __cdecl FUN_1001ed50(uint param_1)
 * Address ranges: 1001ed50-1001ed85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __cdecl FUN_1001ed50(uint param_1)

{
  uint uVar1;
  byte bVar2;
  
  uVar1 = param_1 & 0xf;
  bVar2 = (-((param_1 & 0x400) != 0) & 2U) + 1;
  if (uVar1 != 2) {
    if (uVar1 == 1) {
      bVar2 = bVar2 | 0xc;
    }
    else if (uVar1 == 0) {
      bVar2 = bVar2 | 4;
    }
  }
  return bVar2;
}

