/*
 * FUN_18004e0f8 at 18004e0f8
 * undefined __cdecl FUN_18004e0f8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004e0f8-18004e0ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e0f8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x250))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

