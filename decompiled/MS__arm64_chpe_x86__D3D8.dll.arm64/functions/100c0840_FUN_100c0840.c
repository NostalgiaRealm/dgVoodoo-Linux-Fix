/*
 * FUN_100c0840 at 100c0840
 * undefined FUN_100c0840(void)
 * Address ranges: 100c0840-100c089f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c0840(int param_1,undefined4 *param_2)

{
  *param_2 = 100;
  param_2[5] = *(undefined4 *)(param_1 + -0x30);
  param_2[3] = *(undefined4 *)(param_1 + -0x28);
  param_2[4] = *(undefined4 *)(param_1 + -0x58);
  param_2[1] = 6;
  param_2[2] = *(undefined4 *)(param_1 + -0x34);
  return 0;
}

