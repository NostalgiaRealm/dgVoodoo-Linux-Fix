/*
 * FUN_1800ecdd8 at 1800ecdd8
 * undefined __fastcall FUN_1800ecdd8(undefined8 param_1, longlong param_2, ulonglong param_3, ulonglong param_4)
 * Address ranges: 1800ecdd8-1800ece50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ecdd8(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4)

{
  FUN_1800e1100(*(longlong *)(param_2 + 0x1548),param_4,0,1,0x800);
  FUN_1800e1100(*(longlong *)(param_2 + 0x1548),param_3,0,1,0x400);
  FUN_1800e21ac(*(longlong *)(param_2 + 0x1548),param_3,param_4);
  return;
}

