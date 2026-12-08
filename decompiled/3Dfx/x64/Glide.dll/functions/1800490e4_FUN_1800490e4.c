/*
 * FUN_1800490e4 at 1800490e4
 * undefined __fastcall FUN_1800490e4(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1800490e4-180049135
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800490e4(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180047828(param_1);
  return;
}

