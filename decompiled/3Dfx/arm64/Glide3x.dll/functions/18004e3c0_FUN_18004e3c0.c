/*
 * FUN_18004e3c0 at 18004e3c0
 * undefined __cdecl FUN_18004e3c0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004e3c0-18004e437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e3c0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_18004ca48(param_1);
  return;
}

