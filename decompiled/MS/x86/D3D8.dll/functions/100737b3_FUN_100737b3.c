/*
 * FUN_100737b3 at 100737b3
 * undefined1 __fastcall FUN_100737b3(int param_1, uint param_2, uint param_3)
 * Address ranges: 100737b3-100737ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100737b3(int param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_100a1435(param_1 + 0xc,param_2);
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_100a1435(param_1 + 0xc,param_3);
  }
  return 1;
}

