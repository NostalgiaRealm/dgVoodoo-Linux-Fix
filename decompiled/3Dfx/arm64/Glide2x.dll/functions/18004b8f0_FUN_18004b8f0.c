/*
 * FUN_18004b8f0 at 18004b8f0
 * undefined __cdecl FUN_18004b8f0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined4 param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 18004b8f0-18004b8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b8f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1e8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
            );
  FUN_180049418(param_1);
  return;
}

