/*
 * FUN_100816d1 at 100816d1
 * undefined4 __stdcall FUN_100816d1(int param_1, undefined4 * param_2)
 * Address ranges: 100816d1-100816fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100816d1(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + -0x14);
  param_2[3] = *(undefined4 *)(param_1 + -0x10);
  param_2[4] = *(undefined4 *)(param_1 + -0x3c);
  param_2[1] = 7;
  param_2[2] = *(undefined4 *)(param_1 + -0x18);
  return 0;
}

