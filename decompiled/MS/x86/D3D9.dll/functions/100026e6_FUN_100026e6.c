/*
 * FUN_100026e6 at 100026e6
 * uint __fastcall FUN_100026e6(int param_1)
 * Address ranges: 100026e6-100026fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100026e6(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_100d5da0)[uVar1]) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x43);
  return uVar1 & 0xffffff00;
}

