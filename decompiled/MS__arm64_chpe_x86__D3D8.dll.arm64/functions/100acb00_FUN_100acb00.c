/*
 * FUN_100acb00 at 100acb00
 * undefined FUN_100acb00(void)
 * Address ranges: 100acb00-100acb3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100acb00(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_3 < 0x1d) {
    uVar1 = *(undefined8 *)(&DAT_10136ec0 + param_3 * 0x2c);
    param_2[1] = *(undefined8 *)(&DAT_10136ec8 + param_3 * 0x2c);
    *param_2 = uVar1;
  }
  return param_2;
}

