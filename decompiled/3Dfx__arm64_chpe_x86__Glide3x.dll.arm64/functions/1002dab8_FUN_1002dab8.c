/*
 * FUN_1002dab8 at 1002dab8
 * undefined FUN_1002dab8(void)
 * Address ranges: 1002dab8-1002db73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_1002dab8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 0xc05) = 0;
  *(undefined1 *)((int)param_1 + 0x3016) = 0;
  FUN_1007e5c0(param_1 + 5,0,0x1000);
  FUN_1007e5c0(param_1 + 0x405,0,0x1000);
  FUN_1007e5c0(param_1 + 0x805,0,0x1000);
  *param_1 = &PTR_FUN_10098cf0;
  param_1[0xc06] = param_2;
  *(undefined8 *)(param_1 + 0xc07) = 0x1000;
  return param_1;
}

