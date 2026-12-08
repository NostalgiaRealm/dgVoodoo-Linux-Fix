/*
 * FUN_1800e46f0 at 1800e46f0
 * undefined __fastcall FUN_1800e46f0(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800e46f0-1800e4735
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e46f0(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_1800e2bb0(param_1);
  return;
}

