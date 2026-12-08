/*
 * FUN_18004b954 at 18004b954
 * undefined __fastcall FUN_18004b954(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined4 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 18004b954-18004b9d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b954(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1e8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
            );
  FUN_18004998c(param_1);
  return;
}

