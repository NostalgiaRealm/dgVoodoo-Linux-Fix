/*
 * FUN_10011190 at 10011190
 * undefined FUN_10011190(void)
 * Address ranges: 10011190-1001120b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10011190(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0x3f800000;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)(param_1 + 5) = 0x3f800000;
  *(undefined8 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x34) = 0x3f800000;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined8 *)((int)param_1 + 0x44) = 0;
  *(undefined4 *)((int)param_1 + 0x4c) = 0x3f800000;
  return param_1;
}

