/*
 * FUN_180048f64 at 180048f64
 * undefined __fastcall FUN_180048f64(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 180048f64-180048fd4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048f64(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180047380(param_1);
  return;
}

