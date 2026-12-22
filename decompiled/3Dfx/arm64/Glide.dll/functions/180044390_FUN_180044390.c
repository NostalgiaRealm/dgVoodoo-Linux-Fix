/*
 * FUN_180044390 at 180044390
 * longlong * __cdecl FUN_180044390(longlong param_1, longlong * param_2, int param_3, longlong param_4, undefined8 param_5)
 * Address ranges: 180044390-1800443cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180044390(longlong param_1,longlong *param_2,int param_3,longlong param_4,undefined8 param_5)

{
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  FUN_180044438(param_1 + -0x40,&local_30,param_3,param_4,param_5);
  *param_2 = local_30;
  param_2[1] = lStack_28;
  param_2[2] = local_20;
  return param_2;
}

