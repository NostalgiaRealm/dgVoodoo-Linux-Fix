/*
 * FUN_101071b0 at 101071b0
 * undefined FUN_101071b0(void)
 * Address ranges: 101071b0-1010720f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_101071b0(int param_1,undefined4 *param_2)

{
  *param_2 = 100;
  param_2[5] = *(undefined4 *)(param_1 + -0x30);
  param_2[3] = *(undefined4 *)(param_1 + -0x28);
  param_2[4] = *(undefined4 *)(param_1 + -0x58);
  param_2[1] = 6;
  param_2[2] = *(undefined4 *)(param_1 + -0x34);
  return 0;
}

