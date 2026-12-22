/*
 * FUN_1007874b at 1007874b
 * undefined4 __fastcall FUN_1007874b(int param_1)
 * Address ranges: 1007874b-1007875a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1007874b(int param_1)

{
  if (param_1 < 4) {
    return *(undefined4 *)(&DAT_100b1118 + param_1 * 4);
  }
  return 0;
}

