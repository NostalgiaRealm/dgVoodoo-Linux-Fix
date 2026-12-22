/*
 * FUN_10036b60 at 10036b60
 * undefined FUN_10036b60(void)
 * Address ranges: 10036b60-10036b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10036b60(undefined8 param_1,undefined8 *param_2,uint param_3)

{
  undefined8 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  if (param_3 < 0x1d) {
    uVar1 = *(undefined8 *)(&DAT_100ca780 + param_3 * 0x2c);
    param_2[1] = *(undefined8 *)(&DAT_100ca788 + param_3 * 0x2c);
    *param_2 = uVar1;
  }
  return param_2;
}

