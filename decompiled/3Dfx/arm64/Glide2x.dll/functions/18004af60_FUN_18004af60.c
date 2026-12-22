/*
 * FUN_18004af60 at 18004af60
 * undefined __cdecl FUN_18004af60(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 18004af60-18004afcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004af60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180049418(param_1);
  return;
}

