/*
 * FUN_180048ed4 at 180048ed4
 * undefined __fastcall FUN_180048ed4(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180048ed4-180048f25
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048ed4(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180047828(param_1);
  return;
}

