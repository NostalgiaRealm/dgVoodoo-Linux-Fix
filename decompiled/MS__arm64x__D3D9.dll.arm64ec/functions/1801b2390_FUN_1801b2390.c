/*
 * FUN_1801b2390 at 1801b2390
 * undefined FUN_1801b2390(void)
 * Address ranges: 1801b2390-1801b23d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801b2390(longlong param_1,uint param_2,uint param_3)

{
  longlong extraout_x12;
  
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_18020c028(param_1 + 0x10);
    param_1 = extraout_x12;
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_18020c028(param_1 + 0x10,param_3);
  }
  return 1;
}

