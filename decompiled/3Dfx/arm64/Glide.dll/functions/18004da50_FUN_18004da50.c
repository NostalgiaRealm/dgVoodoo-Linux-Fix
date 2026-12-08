/*
 * FUN_18004da50 at 18004da50
 * undefined __cdecl FUN_18004da50(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004da50-18004da9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004da50(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

