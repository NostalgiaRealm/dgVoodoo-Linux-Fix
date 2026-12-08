/*
 * FUN_18004b08c at 18004b08c
 * undefined __fastcall FUN_18004b08c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 18004b08c-18004b0ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b08c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004998c(param_1);
  return;
}

