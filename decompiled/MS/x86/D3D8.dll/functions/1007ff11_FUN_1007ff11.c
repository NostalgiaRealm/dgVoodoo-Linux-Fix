/*
 * FUN_1007ff11 at 1007ff11
 * undefined4 __stdcall FUN_1007ff11(int param_1, undefined4 * param_2)
 * Address ranges: 1007ff11-1007ff30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ff11(int param_1,undefined4 *param_2)

{
  param_2[1] = *(undefined4 *)(param_1 + -0x56f0);
  *param_2 = *(undefined4 *)(param_1 + -0x56f4);
  return 0;
}

