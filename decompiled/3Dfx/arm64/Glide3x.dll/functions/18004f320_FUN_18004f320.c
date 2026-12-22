/*
 * FUN_18004f320 at 18004f320
 * undefined __cdecl FUN_18004f320(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004f320-18004f36f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f320(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x240))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

