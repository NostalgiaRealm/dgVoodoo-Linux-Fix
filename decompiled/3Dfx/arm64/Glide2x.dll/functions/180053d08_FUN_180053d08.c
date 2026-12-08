/*
 * FUN_180053d08 at 180053d08
 * undefined __cdecl FUN_180053d08(undefined8 param_1, longlong param_2, ulonglong param_3, ulonglong param_4, undefined4 param_5)
 * Address ranges: 180053d08-180053d83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180053d08(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                  undefined4 param_5)

{
  FUN_18004b1a8(*(ulonglong *)(param_2 + 0x1548),param_4,0,0,0x2000);
  FUN_18004b1a8(*(ulonglong *)(param_2 + 0x1548),param_3,0,0,0x1000);
  FUN_18004c278(*(longlong *)(param_2 + 0x1548),param_3,0,param_4,0,param_5);
  return;
}

