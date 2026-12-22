/*
 * FUN_18004ae08 at 18004ae08
 * undefined __cdecl FUN_18004ae08(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004ae08-18004ae5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ae08(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180049418(param_1);
  return;
}

