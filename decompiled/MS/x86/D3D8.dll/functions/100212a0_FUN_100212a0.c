/*
 * FUN_100212a0 at 100212a0
 * int * __fastcall FUN_100212a0(int * param_1)
 * Address ranges: 100212a0-100212c0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __fastcall FUN_100212a0(int *param_1)

{
  FUN_100aedcc(param_1,0,0x40);
  param_1[0xf] = 0x3f800000;
  param_1[10] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_1 = 0x3f800000;
  return param_1;
}

