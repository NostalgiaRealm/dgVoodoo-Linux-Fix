/*
 * FUN_1005cf20 at 1005cf20
 * undefined FUN_1005cf20(void)
 * Address ranges: 1005cf20-1005cf4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1005cf20(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(*(int *)(param_1 + 0xf6bc) + 0x13);
  *(undefined2 *)(param_2 + 1) = 0x101;
  return param_2;
}

