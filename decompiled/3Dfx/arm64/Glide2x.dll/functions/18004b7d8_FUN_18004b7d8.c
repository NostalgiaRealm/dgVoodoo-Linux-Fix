/*
 * FUN_18004b7d8 at 18004b7d8
 * undefined __cdecl FUN_18004b7d8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004b7d8-18004b81f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b7d8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

