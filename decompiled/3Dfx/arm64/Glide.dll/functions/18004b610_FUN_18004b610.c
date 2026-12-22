/*
 * FUN_18004b610 at 18004b610
 * undefined __cdecl FUN_18004b610(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004b610-18004b687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b610(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180049c98(param_1);
  return;
}

