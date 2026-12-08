/*
 * FUN_18004e1e0 at 18004e1e0
 * undefined __cdecl FUN_18004e1e0(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 18004e1e0-18004e1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e1e0(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

