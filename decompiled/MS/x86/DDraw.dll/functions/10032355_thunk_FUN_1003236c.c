/*
 * thunk_FUN_1003236c at 10032355
 * int __fastcall thunk_FUN_1003236c(int param_1)
 * Address ranges: 10032355-10032356
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Thunk: forwards to FUN_1003236c
 */

int __fastcall thunk_FUN_1003236c(int param_1)

{
  while ((param_1 != 0 && ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 1 & 1) == 0))) {
    param_1 = *(int *)(param_1 + 0x110);
  }
  return param_1;
}

