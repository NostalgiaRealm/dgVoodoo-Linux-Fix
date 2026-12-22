/*
 * FUN_18004b6e0 at 18004b6e0
 * undefined __cdecl FUN_18004b6e0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 18004b6e0-18004b6eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b6e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180049c98(param_1);
  return;
}

