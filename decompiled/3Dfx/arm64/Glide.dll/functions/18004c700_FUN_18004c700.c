/*
 * FUN_18004c700 at 18004c700
 * undefined __cdecl FUN_18004c700(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 18004c700-18004c707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c700(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

