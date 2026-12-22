/*
 * FUN_1003a4c0 at 1003a4c0
 * undefined FUN_1003a4c0(void)
 * Address ranges: 1003a4c0-1003a52b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a4c0(int param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_100a700c)(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  (*(code *)PTR_FUN_100a70ec)(param_2);
  (*(code *)PTR_FUN_100a70ec)(*(undefined4 *)(param_1 + 0x50));
  return;
}

