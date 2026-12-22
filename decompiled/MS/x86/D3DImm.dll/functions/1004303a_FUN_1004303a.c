/*
 * FUN_1004303a at 1004303a
 * undefined1 __stdcall FUN_1004303a(int param_1, undefined1 param_2)
 * Address ranges: 1004303a-10043057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1004303a(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x80) == 0) {
    param_2 = *(undefined1 *)(param_1 + 0x136);
  }
  return param_2;
}

