/*
 * FUN_1800a4d48 at 1800a4d48
 * undefined1 __fastcall FUN_1800a4d48(longlong param_1, uint param_2, uint param_3)
 * Address ranges: 1800a4d48-1800a4d87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800a4d48(longlong param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_1800ecf70(param_1 + 0x10,param_2);
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_1800ecf70(param_1 + 0x10,param_3);
  }
  return 1;
}

