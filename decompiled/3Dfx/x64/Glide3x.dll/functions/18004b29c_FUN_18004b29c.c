/*
 * FUN_18004b29c at 18004b29c
 * undefined __fastcall FUN_18004b29c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004b29c-18004b2f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b29c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004998c(param_1);
  return;
}

