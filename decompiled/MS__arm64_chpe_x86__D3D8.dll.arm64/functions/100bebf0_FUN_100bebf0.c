/*
 * FUN_100bebf0 at 100bebf0
 * undefined FUN_100bebf0(void)
 * Address ranges: 100bebf0-100bec2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100bebf0(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_3 < 0x1d) {
    uVar1 = *(undefined8 *)(&DAT_10156ec0 + param_3 * 0x2c);
    param_2[1] = *(undefined8 *)(&DAT_10156ec8 + param_3 * 0x2c);
    *param_2 = uVar1;
  }
  return param_2;
}

