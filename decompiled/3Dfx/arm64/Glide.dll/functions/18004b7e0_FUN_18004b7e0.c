/*
 * FUN_18004b7e0 at 18004b7e0
 * undefined __cdecl FUN_18004b7e0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 18004b7e0-18004b84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b7e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180049c98(param_1);
  return;
}

