/*
 * FUN_180047140 at 180047140
 * longlong * __cdecl FUN_180047140(longlong param_1, longlong * param_2, int param_3, longlong param_4, undefined8 param_5)
 * Address ranges: 180047140-18004717b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180047140(longlong param_1,longlong *param_2,int param_3,longlong param_4,undefined8 param_5)

{
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  FUN_1800471e8(param_1 + -0x40,&local_30,param_3,param_4,param_5);
  *param_2 = local_30;
  param_2[1] = lStack_28;
  param_2[2] = local_20;
  return param_2;
}

