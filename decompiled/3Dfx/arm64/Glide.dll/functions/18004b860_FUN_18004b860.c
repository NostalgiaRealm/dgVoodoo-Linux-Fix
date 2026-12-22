/*
 * FUN_18004b860 at 18004b860
 * undefined __cdecl FUN_18004b860(undefined4 param_1, longlong param_2, undefined8 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 18004b860-18004b8d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b860(undefined4 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_180049c48(param_2);
  FUN_180049ce8(param_2);
  (**(code **)(**(longlong **)(param_2 + 0x688) + 0x178))
            (param_1,*(longlong **)(param_2 + 0x688),param_3,param_4,param_5,param_6,param_7);
  FUN_180049c98(param_2);
  return;
}

