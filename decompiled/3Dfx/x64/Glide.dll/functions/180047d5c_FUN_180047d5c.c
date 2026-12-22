/*
 * FUN_180047d5c at 180047d5c
 * undefined __fastcall FUN_180047d5c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 180047d5c-180047dbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047d5c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180046664(param_1);
  return;
}

