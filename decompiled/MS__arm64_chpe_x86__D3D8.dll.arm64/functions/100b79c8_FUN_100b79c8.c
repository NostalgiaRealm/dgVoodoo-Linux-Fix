/*
 * FUN_100b79c8 at 100b79c8
 * undefined FUN_100b79c8(void)
 * Address ranges: 100b79c8-100b7a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100b79c8(int param_1,uint param_2,uint param_3)

{
  int extraout_w11;
  
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_1010a478(param_1 + 0xc,param_2);
    param_1 = extraout_w11;
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_1010a478(param_1 + 0xc,param_3);
  }
  return 1;
}

