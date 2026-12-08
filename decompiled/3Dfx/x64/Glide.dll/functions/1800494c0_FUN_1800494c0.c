/*
 * FUN_1800494c0 at 1800494c0
 * undefined __fastcall FUN_1800494c0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 1800494c0-180049530
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800494c0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x188))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180047828(param_1);
  return;
}

