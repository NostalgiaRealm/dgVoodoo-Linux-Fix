/*
 * FUN_18004f278 at 18004f278
 * undefined __cdecl FUN_18004f278(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004f278-18004f2bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f278(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x230))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

