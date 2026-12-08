/*
 * FUN_10015240 at 10015240
 * undefined FUN_10015240(void)
 * Address ranges: 10015240-100152f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015240(int param_1)

{
  FUN_10014ea8(param_1);
  FUN_10014968(param_1,1);
  *(undefined4 *)(param_1 + 0x2d74) = *(undefined4 *)(param_1 + 0x2d44);
  *(undefined4 *)(param_1 + 0x2d70) = *(undefined4 *)(param_1 + 0x2d40);
  *(undefined4 *)(param_1 + 0x2d78) = *(undefined4 *)(param_1 + 0x2d48);
  *(undefined4 *)(param_1 + 0x2d98) = *(undefined4 *)(param_1 + 0x2d68);
  FUN_10014880(param_1);
  (*(code *)PTR_FUN_100a8090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

