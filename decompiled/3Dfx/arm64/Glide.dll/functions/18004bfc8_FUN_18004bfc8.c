/*
 * FUN_18004bfc8 at 18004bfc8
 * undefined __cdecl FUN_18004bfc8(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004bfc8-18004c017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bfc8(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

