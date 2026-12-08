/*
 * FUN_18004c354 at 18004c354
 * undefined __cdecl FUN_18004c354(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 18004c354-18004c3bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c354(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004a8f0(param_1);
  return;
}

