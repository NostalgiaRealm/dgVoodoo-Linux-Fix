/*
 * FUN_1800479dc at 1800479dc
 * undefined __fastcall FUN_1800479dc(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 1800479dc-180047a61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800479dc(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x178))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800461b0(param_1);
  return;
}

