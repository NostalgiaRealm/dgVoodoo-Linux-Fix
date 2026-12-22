/*
 * FUN_180048240 at 180048240
 * undefined __fastcall FUN_180048240(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 180048240-1800482b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048240(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180046664(param_1);
  return;
}

