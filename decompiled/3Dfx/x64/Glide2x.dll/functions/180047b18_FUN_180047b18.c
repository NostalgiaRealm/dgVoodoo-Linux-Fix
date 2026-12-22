/*
 * FUN_180047b18 at 180047b18
 * undefined __fastcall FUN_180047b18(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180047b18-180047b5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047b18(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_1800461b0(param_1);
  return;
}

