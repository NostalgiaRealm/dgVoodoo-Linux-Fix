/*
 * FUN_180047f6c at 180047f6c
 * undefined __fastcall FUN_180047f6c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180047f6c-180047fc8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047f6c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180046664(param_1);
  return;
}

