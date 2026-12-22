/*
 * FUN_18004e610 at 18004e610
 * undefined __cdecl FUN_18004e610(undefined4 param_1, longlong param_2, undefined8 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 18004e610-18004e687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e610(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_18004c9f8(param_2);
  FUN_18004ca98(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_18004ca48(param_2);
  return;
}

