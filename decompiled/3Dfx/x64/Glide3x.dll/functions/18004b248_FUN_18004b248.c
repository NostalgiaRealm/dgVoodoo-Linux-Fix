/*
 * FUN_18004b248 at 18004b248
 * undefined __fastcall FUN_18004b248(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18004b248-18004b299
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b248(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004998c(param_1);
  return;
}

