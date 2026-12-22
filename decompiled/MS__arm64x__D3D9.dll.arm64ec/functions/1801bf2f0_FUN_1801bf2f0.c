/*
 * FUN_1801bf2f0 at 1801bf2f0
 * undefined FUN_1801bf2f0(void)
 * Address ranges: 1801bf2f0-1801bf31b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801bf2f0(longlong param_1,int param_2,int param_3)

{
  param_1 = param_1 + (ulonglong)(uint)(param_3 + param_2 * 0x10) * 8;
  FUN_1801d8b88(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return;
}

