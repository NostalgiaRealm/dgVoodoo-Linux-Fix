/*
 * FUN_10003b62 at 10003b62
 * int __fastcall FUN_10003b62(int param_1)
 * Address ranges: 10003b62-10003b7d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10003b62(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return *(int *)(param_1 + 0xd0) + -0x58 + *(int *)(param_1 + 0xd4) * 0x58;
  }
  return 0;
}

