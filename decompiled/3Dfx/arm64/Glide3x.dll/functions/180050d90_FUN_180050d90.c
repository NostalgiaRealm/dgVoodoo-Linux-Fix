/*
 * FUN_180050d90 at 180050d90
 * undefined __cdecl FUN_180050d90(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 180050d90-180050ddf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050d90(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x240))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

