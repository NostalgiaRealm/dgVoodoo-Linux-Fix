/*
 * FUN_18004ae60 at 18004ae60
 * undefined __cdecl FUN_18004ae60(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 18004ae60-18004ae6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ae60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180049418(param_1);
  return;
}

