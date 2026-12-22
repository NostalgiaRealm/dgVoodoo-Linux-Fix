/*
 * FUN_1003a090 at 1003a090
 * undefined FUN_1003a090(void)
 * Address ranges: 1003a090-1003a0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003a090(int param_1,undefined4 param_2)

{
  *(bool *)param_2 =
       0xafff < *(int *)(*(int *)(param_1 + 0x148) + *(int *)(param_1 + 0x14c) * 0x1510 + 0x520);
  return param_2;
}

