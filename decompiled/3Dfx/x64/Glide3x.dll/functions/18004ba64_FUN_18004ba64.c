/*
 * FUN_18004ba64 at 18004ba64
 * undefined __fastcall FUN_18004ba64(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined8 param_6, undefined4 param_7, undefined8 param_8, undefined4 param_9, undefined4 param_10)
 * Address ranges: 18004ba64-18004baf5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ba64(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x200))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
             ,param_9,param_10);
  FUN_18004998c(param_1);
  return;
}

