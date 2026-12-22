/*
 * FUN_1007ca55 at 1007ca55
 * undefined4 __stdcall FUN_1007ca55(int param_1, undefined4 * param_2)
 * Address ranges: 1007ca55-1007ca74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007ca55(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + -0x56f0) = param_2[1];
  *(undefined4 *)(param_1 + -0x56f4) = *param_2;
  return 0;
}

