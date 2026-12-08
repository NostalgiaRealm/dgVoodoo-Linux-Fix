/*
 * FUN_1800e43c8 at 1800e43c8
 * undefined __fastcall FUN_1800e43c8(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1800e43c8-1800e4429
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e43c8(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800e2bb0(param_1);
  return;
}

