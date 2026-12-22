/*
 * FUN_1800ecd50 at 1800ecd50
 * undefined __fastcall FUN_1800ecd50(undefined8 param_1, longlong param_2, ulonglong param_3, ulonglong param_4, undefined4 param_5)
 * Address ranges: 1800ecd50-1800ecdd6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ecd50(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                  undefined4 param_5)

{
  FUN_1800e1100(*(longlong *)(param_2 + 0x1548),param_4,0,0,0x2000);
  FUN_1800e1100(*(longlong *)(param_2 + 0x1548),param_3,0,0,0x1000);
  FUN_1800e2148(*(longlong *)(param_2 + 0x1548),param_3,0,param_4,0,param_5);
  return;
}

