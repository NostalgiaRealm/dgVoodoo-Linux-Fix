/*
 * FUN_100abe70 at 100abe70
 * undefined4 * __fastcall FUN_100abe70(undefined4 * param_1)
 * Address ranges: 100abe70-100abeef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_100abe70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[0x10] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  *(undefined1 *)(param_1 + 0x5a) = 1;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *(undefined1 *)((int)param_1 + 0x16a) = 0;
  *(undefined1 *)((int)param_1 + 0x16b) = 0;
  FUN_100addee(param_1 + 0x29,0,0xa0);
  return param_1;
}

