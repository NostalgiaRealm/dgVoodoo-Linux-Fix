/*
 * FUN_180047ca4 at 180047ca4
 * undefined __fastcall FUN_180047ca4(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180047ca4-180047d05
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047ca4(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180046664(param_1);
  return;
}

