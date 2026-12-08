/*
 * FUN_18004e048 at 18004e048
 * undefined __cdecl FUN_18004e048(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004e048-18004e04f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e048(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x240))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

