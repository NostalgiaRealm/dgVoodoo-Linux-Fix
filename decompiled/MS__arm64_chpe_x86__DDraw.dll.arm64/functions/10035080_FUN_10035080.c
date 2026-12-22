/*
 * FUN_10035080 at 10035080
 * undefined FUN_10035080(void)
 * Address ranges: 10035080-10035103
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035080(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100c02e4;
  param_1[3] = &PTR_FUN_100bfbbc;
  param_1[4] = &PTR_FUN_100bfbb0;
  FUN_1009ed30(param_1[0x2e]);
  *(undefined8 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  FUN_1009ed30(0);
  FUN_10034af0(param_1 + 4);
  *param_1 = &PTR_FUN_100c0398;
  return;
}

