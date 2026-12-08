/*
 * FUN_1801c1768 at 1801c1768
 * undefined FUN_1801c1768(void)
 * Address ranges: 1801c1768-1801c1793
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c1768(longlong param_1,int param_2,int param_3)

{
  param_1 = param_1 + (ulonglong)(uint)(param_3 + param_2 * 0x10) * 8;
  FUN_1801df650(*(undefined8 *)(param_1 + 0xb0));
  *(undefined8 *)(param_1 + 0xb0) = 0;
  return;
}

