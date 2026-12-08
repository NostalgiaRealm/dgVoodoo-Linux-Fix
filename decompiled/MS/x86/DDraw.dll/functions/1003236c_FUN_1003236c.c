/*
 * FUN_1003236c at 1003236c
 * int __fastcall FUN_1003236c(int param_1)
 * Address ranges: 10032357-10032372
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1003236c(int param_1)

{
  while ((param_1 != 0 && ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 1 & 1) == 0))) {
    param_1 = *(int *)(param_1 + 0x110);
  }
  return param_1;
}

