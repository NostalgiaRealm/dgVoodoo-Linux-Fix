/*
 * FUN_18004d2b8 at 18004d2b8
 * undefined __cdecl FUN_18004d2b8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 18004d2b8-18004d327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d2b8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_18004b710(param_1);
  FUN_18004b7b0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004b760(param_1);
  return;
}

