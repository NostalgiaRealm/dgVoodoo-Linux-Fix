/*
 * FUN_1007c5dd at 1007c5dd
 * undefined4 __stdcall FUN_1007c5dd(int param_1, undefined4 * param_2)
 * Address ranges: 1007c5dd-1007c5fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c5dd(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + -0x56f0) = param_2[1];
  *(undefined4 *)(param_1 + -0x56f4) = *param_2;
  return 0;
}

