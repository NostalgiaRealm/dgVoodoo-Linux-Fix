/*
 * FUN_10073480 at 10073480
 * undefined FUN_10073480(void)
 * Address ranges: 10073480-10073543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10073480(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = &PTR_FUN_1015fd5c;
  param_1[4] = param_2;
  *(undefined8 *)(param_1 + 5) = 0;
  param_1[7] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = param_3;
  *(undefined8 *)(param_1 + 0x1e) = 0x414000000400;
  param_1[0x20] = 1;
  *(undefined2 *)(param_1 + 0x21) = 0x100;
  FUN_10073590(param_1 + 0x24);
  FUN_10158150(param_1 + 8,0,8);
  return param_1;
}

