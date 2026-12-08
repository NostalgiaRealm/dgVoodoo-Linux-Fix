/*
 * FUN_10073641 at 10073641
 * undefined1 __fastcall FUN_10073641(int param_1, uint param_2, uint param_3)
 * Address ranges: 10073641-10073675
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __fastcall FUN_10073641(int param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_100a08d7(param_1 + 0xc,param_2);
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_100a08d7(param_1 + 0xc,param_3);
  }
  return 1;
}

