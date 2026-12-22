/*
 * FUN_100150e5 at 100150e5
 * uint __fastcall FUN_100150e5(uint param_1)
 * Address ranges: 100150e5-100150f4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100150e5(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 9) {
    uVar1 = (uint)(byte)(&DAT_10053548)[param_1];
  }
  return uVar1;
}

