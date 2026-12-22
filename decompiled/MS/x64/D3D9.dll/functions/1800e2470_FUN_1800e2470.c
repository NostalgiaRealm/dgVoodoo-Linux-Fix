/*
 * FUN_1800e2470 at 1800e2470
 * undefined __fastcall FUN_1800e2470(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800e2470-1800e24b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2470(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_1800e0990(param_1);
  return;
}

