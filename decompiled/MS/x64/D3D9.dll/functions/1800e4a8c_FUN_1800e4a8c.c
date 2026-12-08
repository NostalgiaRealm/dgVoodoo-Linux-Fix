/*
 * FUN_1800e4a8c at 1800e4a8c
 * undefined __fastcall FUN_1800e4a8c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 1800e4a8c-1800e4afc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4a8c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 400))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800e2bb0(param_1);
  return;
}

