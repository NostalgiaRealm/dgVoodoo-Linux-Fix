/*
 * FUN_10095113 at 10095113
 * undefined4 __stdcall FUN_10095113(int param_1, undefined4 * param_2)
 * Address ranges: 10095113-10095132
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10095113(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + -0x6320) = param_2[1];
  *(undefined4 *)(param_1 + -0x6324) = *param_2;
  return 0;
}

