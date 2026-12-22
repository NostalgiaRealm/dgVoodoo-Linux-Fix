/*
 * FUN_18004afe0 at 18004afe0
 * undefined __cdecl FUN_18004afe0(undefined4 param_1, longlong param_2, undefined8 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 18004afe0-18004b057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004afe0(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800493c8(param_2);
  FUN_180049468(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_180049418(param_2);
  return;
}

