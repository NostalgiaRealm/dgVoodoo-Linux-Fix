/*
 * FUN_18004e590 at 18004e590
 * undefined __cdecl FUN_18004e590(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 18004e590-18004e5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e590(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004ca48(param_1);
  return;
}

