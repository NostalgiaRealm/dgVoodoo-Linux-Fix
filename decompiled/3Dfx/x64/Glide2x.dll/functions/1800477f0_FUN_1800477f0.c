/*
 * FUN_1800477f0 at 1800477f0
 * undefined __fastcall FUN_1800477f0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1800477f0-180047851
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800477f0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800461b0(param_1);
  return;
}

