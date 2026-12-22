/*
 * FUN_10018a00 at 10018a00
 * undefined FUN_10018a00(void)
 * Address ranges: 10018a00-10018ab3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018a00(int param_1)

{
  FUN_10017f28(param_1);
  FUN_10017308(param_1,1);
  *(undefined4 *)(param_1 + 0x2d74) = *(undefined4 *)(param_1 + 0x2d44);
  *(undefined4 *)(param_1 + 0x2d70) = *(undefined4 *)(param_1 + 0x2d40);
  *(undefined4 *)(param_1 + 0x2d78) = *(undefined4 *)(param_1 + 0x2d48);
  *(undefined4 *)(param_1 + 0x2d98) = *(undefined4 *)(param_1 + 0x2d68);
  FUN_10017090(param_1);
  (*(code *)PTR_FUN_100b2090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

