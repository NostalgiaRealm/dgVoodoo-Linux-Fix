/*
 * FUN_1002f960 at 1002f960
 * undefined FUN_1002f960(void)
 * Address ranges: 1002f960-1002f9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002f960(int param_1,uint param_2,uint param_3)

{
  int extraout_w11;
  
  if ((param_2 != 0) && ((param_2 & 0x3f00) == 0)) {
    FUN_1008f498(param_1 + 0xc,param_2);
    param_1 = extraout_w11;
  }
  if ((param_3 != 0) && ((param_3 & 0x3f00) == 0)) {
    FUN_1008f498(param_1 + 0xc,param_3);
  }
  return 1;
}

