/*
 * FUN_10002605 at 10002605
 * uint __fastcall FUN_10002605(int param_1)
 * Address ranges: 10002605-1000261b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10002605(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_100b2a68)[uVar1]) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2a);
  return uVar1 & 0xffffff00;
}

