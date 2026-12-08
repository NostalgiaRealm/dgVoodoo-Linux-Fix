/*
 * FUN_1009507b at 1009507b
 * undefined4 __stdcall FUN_1009507b(int param_1, undefined4 * param_2)
 * Address ranges: 1009507b-1009509a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009507b(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + -0x6320) = param_2[1];
  *(undefined4 *)(param_1 + -0x6324) = *param_2;
  return 0;
}

