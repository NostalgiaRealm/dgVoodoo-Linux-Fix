/*
 * FUN_10056580 at 10056580
 * undefined FUN_10056580(void)
 * Address ranges: 10056580-100565af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_10056580(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(*(int *)(param_1 + 0xf6bc) + 0x13);
  *(undefined2 *)(param_2 + 1) = 0x101;
  return param_2;
}

