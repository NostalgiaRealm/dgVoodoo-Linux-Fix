/*
 * FUN_100898de at 100898de
 * undefined1 __fastcall FUN_100898de(int param_1, uint param_2, uint param_3)
 * Address ranges: 100898de-10089912
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_100898de(int param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_100c3202(param_1 + 0xc,param_2);
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_100c3202(param_1 + 0xc,param_3);
  }
  return 1;
}

