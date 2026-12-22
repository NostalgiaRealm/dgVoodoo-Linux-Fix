/*
 * FUN_18004ed18 at 18004ed18
 * undefined __cdecl FUN_18004ed18(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004ed18-18004ed1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ed18(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

