/*
 * FUN_18004bce8 at 18004bce8
 * undefined __cdecl FUN_18004bce8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 18004bce8-18004bd5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bce8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180049c98(param_1);
  return;
}

