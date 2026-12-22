/*
 * FUN_1800478a8 at 1800478a8
 * undefined __fastcall FUN_1800478a8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 1800478a8-18004790a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800478a8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800461b0(param_1);
  return;
}

