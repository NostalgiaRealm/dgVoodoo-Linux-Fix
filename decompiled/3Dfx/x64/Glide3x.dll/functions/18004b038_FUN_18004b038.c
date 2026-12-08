/*
 * FUN_18004b038 at 18004b038
 * undefined __fastcall FUN_18004b038(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004b038-18004b089
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b038(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004998c(param_1);
  return;
}

