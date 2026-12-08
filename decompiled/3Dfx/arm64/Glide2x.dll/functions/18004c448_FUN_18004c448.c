/*
 * FUN_18004c448 at 18004c448
 * undefined __cdecl FUN_18004c448(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 18004c448-18004c4b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c448(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004a8f0(param_1);
  return;
}

