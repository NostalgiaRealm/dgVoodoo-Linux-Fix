/*
 * FUN_18004b8d8 at 18004b8d8
 * undefined __cdecl FUN_18004b8d8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18004b8d8-18004b947
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b8d8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180049c98(param_1);
  return;
}

