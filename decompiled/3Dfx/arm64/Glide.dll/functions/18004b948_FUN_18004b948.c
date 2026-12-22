/*
 * FUN_18004b948 at 18004b948
 * undefined __cdecl FUN_18004b948(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004b948-18004b9bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b948(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180049c98(param_1);
  return;
}

