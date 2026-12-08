/*
 * FUN_18004e260 at 18004e260
 * undefined __cdecl FUN_18004e260(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004e260-18004e267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e260(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x278))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

