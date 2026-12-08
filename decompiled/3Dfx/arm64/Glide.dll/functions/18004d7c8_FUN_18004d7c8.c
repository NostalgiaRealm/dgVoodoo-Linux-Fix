/*
 * FUN_18004d7c8 at 18004d7c8
 * undefined __cdecl FUN_18004d7c8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 18004d7c8-18004d83f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d7c8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_18004b760(param_1);
  return;
}

