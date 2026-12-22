/*
 * FUN_180047e34 at 180047e34
 * undefined __fastcall FUN_180047e34(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 180047e34-180047e8c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047e34(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180046664(param_1);
  return;
}

