/*
 * FUN_18004d288 at 18004d288
 * undefined __cdecl FUN_18004d288(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004d288-18004d28f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d288(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x250))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

