/*
 * FUN_10031e7b at 10031e7b
 * int __fastcall FUN_10031e7b(int param_1)
 * Address ranges: 10031e66-10031e81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10031e7b(int param_1)

{
  while ((param_1 != 0 && ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 1 & 1) == 0))) {
    param_1 = *(int *)(param_1 + 0x110);
  }
  return param_1;
}

