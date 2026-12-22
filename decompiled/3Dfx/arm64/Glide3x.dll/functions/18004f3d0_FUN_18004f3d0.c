/*
 * FUN_18004f3d0 at 18004f3d0
 * undefined __cdecl FUN_18004f3d0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004f3d0-18004f41f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f3d0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x250))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

