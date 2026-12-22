/*
 * FUN_10018930 at 10018930
 * undefined FUN_10018930(void)
 * Address ranges: 10018930-100189fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018930(int param_1)

{
  FUN_10017f28(param_1);
  FUN_10017308(param_1,1);
  *(undefined4 *)(param_1 + 0x2d7c) = *(undefined4 *)(param_1 + 0x2d4c);
  *(undefined4 *)(param_1 + 0x2d80) = *(undefined4 *)(param_1 + 0x2d50);
  *(undefined8 *)(param_1 + 0x2d88) = *(undefined8 *)(param_1 + 0x2d58);
  *(undefined4 *)(param_1 + 0x2d90) = *(undefined4 *)(param_1 + 0x2d60);
  *(undefined4 *)(param_1 + 0x2d94) = *(undefined4 *)(param_1 + 0x2d64);
  FUN_10017090(param_1);
  (*(code *)PTR_FUN_100b2090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return;
}

