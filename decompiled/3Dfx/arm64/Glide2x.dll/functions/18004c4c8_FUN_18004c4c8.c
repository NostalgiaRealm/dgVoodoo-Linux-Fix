/*
 * FUN_18004c4c8 at 18004c4c8
 * undefined __cdecl FUN_18004c4c8(undefined4 param_1, longlong param_2, undefined8 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 18004c4c8-18004c53f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c4c8(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_18004a8a0(param_2);
  FUN_18004a940(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_18004a8f0(param_2);
  return;
}

