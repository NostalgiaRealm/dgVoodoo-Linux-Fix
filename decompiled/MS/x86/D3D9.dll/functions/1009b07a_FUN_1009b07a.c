/*
 * FUN_1009b07a at 1009b07a
 * undefined4 __stdcall FUN_1009b07a(int param_1, undefined4 * param_2)
 * Address ranges: 1009b07a-1009b099
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b07a(int param_1,undefined4 *param_2)

{
  param_2[1] = *(undefined4 *)(param_1 + -0x6320);
  *param_2 = *(undefined4 *)(param_1 + -0x6324);
  return 0;
}

