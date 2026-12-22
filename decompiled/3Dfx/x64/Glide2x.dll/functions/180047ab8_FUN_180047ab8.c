/*
 * FUN_180047ab8 at 180047ab8
 * undefined __fastcall FUN_180047ab8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180047ab8-180047b14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047ab8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800461b0(param_1);
  return;
}

