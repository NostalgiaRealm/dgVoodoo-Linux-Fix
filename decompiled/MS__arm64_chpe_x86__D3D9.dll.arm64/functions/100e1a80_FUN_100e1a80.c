/*
 * FUN_100e1a80 at 100e1a80
 * undefined FUN_100e1a80(void)
 * Address ranges: 100e1a80-100e1abb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100e1a80(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_3 < 0x2b) {
    uVar1 = *(undefined8 *)(&DAT_10194210 + param_3 * 0x2c);
    param_2[1] = *(undefined8 *)(&DAT_10194218 + param_3 * 0x2c);
    *param_2 = uVar1;
  }
  return param_2;
}

