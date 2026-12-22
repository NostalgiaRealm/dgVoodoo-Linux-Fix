/*
 * FUN_18004bb10 at 18004bb10
 * undefined __cdecl FUN_18004bb10(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004bb10-18004bb17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bb10(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x210))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

