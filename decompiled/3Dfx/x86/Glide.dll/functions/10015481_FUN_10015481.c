/*
 * FUN_10015481 at 10015481
 * uint __fastcall FUN_10015481(uint param_1)
 * Address ranges: 10015481-10015490
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10015481(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 9) {
    uVar1 = (uint)(byte)(&DAT_10054548)[param_1];
  }
  return uVar1;
}

