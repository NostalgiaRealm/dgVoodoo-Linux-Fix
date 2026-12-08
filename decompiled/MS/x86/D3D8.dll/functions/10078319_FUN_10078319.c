/*
 * FUN_10078319 at 10078319
 * undefined4 __fastcall FUN_10078319(int param_1)
 * Address ranges: 10078319-10078328
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10078319(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100b04b4 + param_1 * 4);
  }
  return 0;
}

