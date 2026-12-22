/*
 * FUN_100e37e0 at 100e37e0
 * undefined FUN_100e37e0(void)
 * Address ranges: 100e37e0-100e3817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100e37e0(int param_1,undefined8 *param_2,int param_3)

{
  param_1 = param_1 + param_3 * 0xc18;
  *param_2 = *(undefined8 *)(param_1 + 0x10cc8);
  param_2[1] = *(undefined8 *)(param_1 + 0x10cd0);
  return param_2;
}

