/*
 * FUN_100824a3 at 100824a3
 * undefined4 __stdcall FUN_100824a3(int param_1, undefined4 * param_2)
 * Address ranges: 100824a3-100824d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100824a3(int param_1,undefined4 *param_2)

{
  *param_2 = 100;
  param_2[5] = *(undefined4 *)(param_1 + -0x30);
  param_2[3] = *(undefined4 *)(param_1 + -0x28);
  param_2[4] = *(undefined4 *)(param_1 + -0x58);
  param_2[1] = 6;
  param_2[2] = *(undefined4 *)(param_1 + -0x34);
  return 0;
}

