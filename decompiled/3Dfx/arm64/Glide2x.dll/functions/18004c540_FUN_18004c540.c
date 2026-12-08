/*
 * FUN_18004c540 at 18004c540
 * undefined __cdecl FUN_18004c540(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 18004c540-18004c5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c540(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_18004a8f0(param_1);
  return;
}

