/*
 * FUN_100c65b0 at 100c65b0
 * undefined FUN_100c65b0(void)
 * Address ranges: 100c65b0-100c65f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c65b0(int param_1,uint param_2,uint param_3)

{
  int extraout_w11;
  
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_10121a28(param_1 + 0xc,param_2);
    param_1 = extraout_w11;
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_10121a28(param_1 + 0xc,param_3);
  }
  return 1;
}

