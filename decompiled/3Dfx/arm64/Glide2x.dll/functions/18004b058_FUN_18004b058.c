/*
 * FUN_18004b058 at 18004b058
 * undefined __cdecl FUN_18004b058(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18004b058-18004b0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b058(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180049418(param_1);
  return;
}

