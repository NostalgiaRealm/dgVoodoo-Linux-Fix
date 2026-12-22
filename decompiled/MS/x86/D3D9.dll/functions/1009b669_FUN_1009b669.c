/*
 * FUN_1009b669 at 1009b669
 * undefined4 __stdcall FUN_1009b669(int param_1, undefined4 * param_2)
 * Address ranges: 1009b669-1009b685
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b669(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x6cc);
  param_2[1] = *(undefined4 *)(param_1 + 0x6d0);
  param_2[2] = *(undefined4 *)(param_1 + 0x6d4);
  param_2[3] = *(undefined4 *)(param_1 + 0x6d8);
  return 0;
}

