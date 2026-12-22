/*
 * FUN_1801479e0 at 1801479e0
 * undefined FUN_1801479e0(void)
 * Address ranges: 1801479e0-180147a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801479e0(longlong param_1,undefined8 param_2,longlong param_3)

{
  int in_w6;
  
  FUN_18014dae0();
  *(byte *)(param_1 + 0xf68f) =
       (*(uint *)(param_3 + 0x10) & (*(uint *)(param_1 + 0x10180) ^ 0xffffffff)) != 0 |
       *(byte *)(param_1 + 0xf68f);
  *(undefined4 *)(param_1 + 0x10180) = *(undefined4 *)(param_3 + 0x10);
  *(bool *)(param_1 + 0x10184) = in_w6 != 0;
  return;
}

