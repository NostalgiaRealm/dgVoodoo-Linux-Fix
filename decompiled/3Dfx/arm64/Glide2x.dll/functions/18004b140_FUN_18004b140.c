/*
 * FUN_18004b140 at 18004b140
 * undefined __cdecl FUN_18004b140(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004b140-18004b19f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b140(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_180049418(param_1);
  return;
}

