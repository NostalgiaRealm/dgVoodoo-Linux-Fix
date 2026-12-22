/*
 * FUN_180047980 at 180047980
 * undefined __fastcall FUN_180047980(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 180047980-1800479d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047980(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800461b0(param_1);
  return;
}

