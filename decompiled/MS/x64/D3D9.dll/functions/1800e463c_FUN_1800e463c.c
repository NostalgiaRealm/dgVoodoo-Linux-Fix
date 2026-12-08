/*
 * FUN_1800e463c at 1800e463c
 * undefined __fastcall FUN_1800e463c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1800e463c-1800e468d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e463c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800e2bb0(param_1);
  return;
}

