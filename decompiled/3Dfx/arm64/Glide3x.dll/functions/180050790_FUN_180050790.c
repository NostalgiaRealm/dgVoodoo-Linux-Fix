/*
 * FUN_180050790 at 180050790
 * undefined __cdecl FUN_180050790(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 180050790-1800507df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050790(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

