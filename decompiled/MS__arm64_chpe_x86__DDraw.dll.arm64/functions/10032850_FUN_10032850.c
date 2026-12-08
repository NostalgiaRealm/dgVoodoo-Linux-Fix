/*
 * FUN_10032850 at 10032850
 * undefined FUN_10032850(void)
 * Address ranges: 10032850-1003288b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10032850(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_3 < 0x1d) {
    uVar1 = *(undefined8 *)(&DAT_100bb780 + param_3 * 0x2c);
    param_2[1] = *(undefined8 *)(&DAT_100bb788 + param_3 * 0x2c);
    *param_2 = uVar1;
  }
  return param_2;
}

