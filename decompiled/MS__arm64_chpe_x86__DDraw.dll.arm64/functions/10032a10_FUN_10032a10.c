/*
 * FUN_10032a10 at 10032a10
 * undefined FUN_10032a10(void)
 * Address ranges: 10032a10-10032a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10032a10(int param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  FUN_10070618(*(undefined4 *)(param_1 + 0x10),&local_40,param_3);
  param_2[1] = uStack_38;
  *param_2 = local_40;
  param_2[3] = uStack_28;
  param_2[2] = uStack_30;
  return param_2;
}

