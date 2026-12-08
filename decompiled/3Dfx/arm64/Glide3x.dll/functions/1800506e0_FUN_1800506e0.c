/*
 * FUN_1800506e0 at 1800506e0
 * undefined __cdecl FUN_1800506e0(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800506e0-18005072f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800506e0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004e4a0(param_1);
  return;
}

