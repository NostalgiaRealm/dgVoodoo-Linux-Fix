/*
 * FUN_18004d9a0 at 18004d9a0
 * undefined __cdecl FUN_18004d9a0(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004d9a0-18004d9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d9a0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004b760(param_1);
  return;
}

