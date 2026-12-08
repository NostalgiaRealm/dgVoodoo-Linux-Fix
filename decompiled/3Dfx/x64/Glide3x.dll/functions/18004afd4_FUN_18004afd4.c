/*
 * FUN_18004afd4 at 18004afd4
 * undefined __fastcall FUN_18004afd4(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004afd4-18004b035
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004afd4(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004998c(param_1);
  return;
}

