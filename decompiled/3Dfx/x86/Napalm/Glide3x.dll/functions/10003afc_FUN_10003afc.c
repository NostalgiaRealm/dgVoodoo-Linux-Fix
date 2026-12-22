/*
 * FUN_10003afc at 10003afc
 * int __fastcall FUN_10003afc(int param_1)
 * Address ranges: 10003afc-10003b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10003afc(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return *(int *)(param_1 + 0xd0) + -0x58 + *(int *)(param_1 + 0xd4) * 0x58;
  }
  return 0;
}

