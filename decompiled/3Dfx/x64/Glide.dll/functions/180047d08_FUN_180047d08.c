/*
 * FUN_180047d08 at 180047d08
 * undefined __fastcall FUN_180047d08(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180047d08-180047d59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047d08(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180046664(param_1);
  return;
}

