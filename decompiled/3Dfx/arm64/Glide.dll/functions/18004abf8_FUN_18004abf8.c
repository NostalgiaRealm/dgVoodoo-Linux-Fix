/*
 * FUN_18004abf8 at 18004abf8
 * undefined __cdecl FUN_18004abf8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004abf8-18004ac03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004abf8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x120))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

