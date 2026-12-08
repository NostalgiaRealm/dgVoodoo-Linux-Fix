/*
 * FUN_18002d29c at 18002d29c
 * undefined4 * __fastcall FUN_18002d29c(longlong param_1, undefined4 * param_2, longlong param_3)
 * Address ranges: 18002d29c-18002d2f2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_18002d29c(longlong param_1,undefined4 *param_2,longlong param_3)

{
  FUN_1800fc580((undefined1 *)param_2,0,0x40);
  param_2[0xf] = 0x3f800000;
  param_2[10] = 0x3f800000;
  param_2[5] = 0x3f800000;
  *param_2 = 0x3f800000;
  FUN_18002d2f4(param_1,param_3,(longlong)param_2);
  return param_2;
}

