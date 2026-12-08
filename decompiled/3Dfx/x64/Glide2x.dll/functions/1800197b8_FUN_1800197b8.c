/*
 * FUN_1800197b8 at 1800197b8
 * undefined __fastcall FUN_1800197b8(longlong param_1, int param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5)
 * Address ranges: 1800197b8-1800197ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800197b8(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  *(undefined8 *)(param_1 + 0x3238) = param_5;
  *(undefined8 *)(param_1 + 0x3280) = param_3;
  *(undefined8 *)(param_1 + 0x3230) = param_4;
  *(undefined1 *)(param_1 + 0x32da) = 1;
  *(undefined4 *)(param_1 + 0x328c) = *(undefined4 *)(&DAT_180062c48 + (longlong)param_2 * 4);
  FUN_1800480f4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),param_2);
  return;
}

