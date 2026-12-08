/*
 * FUN_1800e4e58 at 1800e4e58
 * undefined __fastcall FUN_1800e4e58(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined8 param_6, undefined4 param_7, undefined8 param_8, undefined4 param_9, undefined4 param_10)
 * Address ranges: 1800e4e58-1800e4ee9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4e58(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x200))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7,param_8
             ,param_9,param_10);
  FUN_1800e2bb0(param_1);
  return;
}

