/*
 * FUN_1009b0a2 at 1009b0a2
 * undefined4 __stdcall FUN_1009b0a2(int param_1, undefined4 * param_2)
 * Address ranges: 1009b0a2-1009b0c1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b0a2(int param_1,undefined4 *param_2)

{
  param_2[1] = *(undefined4 *)(param_1 + -0x6320);
  *param_2 = *(undefined4 *)(param_1 + -0x6324);
  return 0;
}

