/*
 * FUN_100038fa at 100038fa
 * int __fastcall FUN_100038fa(int param_1)
 * Address ranges: 100038fa-10003915
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100038fa(int param_1)

{
  if (*(int *)(param_1 + 0xd4) != 0) {
    return *(int *)(param_1 + 0xd0) + -0x58 + *(int *)(param_1 + 0xd4) * 0x58;
  }
  return 0;
}

