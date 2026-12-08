/*
 * FUN_180049138 at 180049138
 * undefined __fastcall FUN_180049138(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180049138-180049194
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049138(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047828(param_1);
  return;
}

