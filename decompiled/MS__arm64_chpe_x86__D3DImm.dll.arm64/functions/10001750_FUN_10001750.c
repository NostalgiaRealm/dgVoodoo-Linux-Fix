/*
 * FUN_10001750 at 10001750
 * undefined FUN_10001750(void)
 * Address ranges: 10001750-100017b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001750(undefined8 *param_1)

{
  FUN_100895e0(*(undefined4 *)((int)param_1 + 4));
  FUN_100895e0(*(undefined4 *)param_1);
  FUN_100895e0(*(undefined4 *)(param_1 + 1));
  FUN_100895e0(*(undefined4 *)((int)param_1 + 0xc));
  FUN_100895e0(*(undefined4 *)(param_1 + 2));
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}

