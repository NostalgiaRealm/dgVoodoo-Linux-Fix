/*
 * FUN_10037580 at 10037580
 * undefined FUN_10037580(void)
 * Address ranges: 10037580-100375ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10037580(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8,int param_9)

{
  if (param_8 == 0) {
    param_8 = FUN_10037610(param_1,param_4,param_6,param_5,1);
  }
  if (param_9 == 0) {
    param_9 = FUN_10037200(param_2,param_7,param_5);
    param_9 = param_9 * param_8;
  }
  return param_3 * param_9;
}

