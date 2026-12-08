/*
 * FUN_1800578b8 at 1800578b8
 * undefined __cdecl FUN_1800578b8(undefined8 param_1, longlong param_2, ulonglong param_3, ulonglong param_4, undefined4 param_5)
 * Address ranges: 1800578b8-180057933
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800578b8(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                  undefined4 param_5)

{
  FUN_18004ed58(*(ulonglong *)(param_2 + 0x1548),param_4,0,0,0x2000);
  FUN_18004ed58(*(ulonglong *)(param_2 + 0x1548),param_3,0,0,0x1000);
  FUN_18004fe28(*(longlong *)(param_2 + 0x1548),param_3,0,param_4,0,param_5);
  return;
}

