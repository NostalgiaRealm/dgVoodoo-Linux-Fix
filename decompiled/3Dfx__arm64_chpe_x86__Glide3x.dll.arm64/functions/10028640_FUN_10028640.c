/*
 * FUN_10028640 at 10028640
 * undefined FUN_10028640(void)
 * Address ranges: 10028640-100286ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028640(int param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_100aa00c)(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  (*(code *)PTR_FUN_100aa0ec)(param_2);
  (*(code *)PTR_FUN_100aa0ec)(*(undefined4 *)(param_1 + 0x50));
  return;
}

