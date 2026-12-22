/*
 * FUN_10089720 at 10089720
 * undefined1 __fastcall FUN_10089720(int param_1, uint param_2, uint param_3)
 * Address ranges: 10089720-10089757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10089720(int param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_100c3ae1(param_1 + 0xc,param_2);
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_100c3ae1(param_1 + 0xc,param_3);
  }
  return 1;
}

