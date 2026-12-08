/*
 * FUN_18004dfa0 at 18004dfa0
 * undefined __cdecl FUN_18004dfa0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004dfa0-18004dfa7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004dfa0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x230))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

