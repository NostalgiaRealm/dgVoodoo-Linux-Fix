/*
 * FUN_18004d160 at 18004d160
 * undefined __cdecl FUN_18004d160(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004d160-18004d1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d160(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004b760(param_1);
  return;
}

