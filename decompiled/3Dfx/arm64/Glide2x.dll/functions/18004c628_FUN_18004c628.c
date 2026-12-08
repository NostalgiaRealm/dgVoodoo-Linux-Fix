/*
 * FUN_18004c628 at 18004c628
 * undefined __cdecl FUN_18004c628(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004c628-18004c687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c628(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_18004a8f0(param_1);
  return;
}

