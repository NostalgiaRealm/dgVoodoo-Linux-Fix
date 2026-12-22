/*
 * FUN_18004ad90 at 18004ad90
 * undefined __cdecl FUN_18004ad90(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 18004ad90-18004ae07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ad90(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180049418(param_1);
  return;
}

