/*
 * FUN_18004d498 at 18004d498
 * undefined __cdecl FUN_18004d498(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004d498-18004d4f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d498(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_18004b760(param_1);
  return;
}

