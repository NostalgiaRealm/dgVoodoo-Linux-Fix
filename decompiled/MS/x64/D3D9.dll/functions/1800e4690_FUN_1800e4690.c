/*
 * FUN_1800e4690 at 1800e4690
 * undefined __fastcall FUN_1800e4690(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1800e4690-1800e46ec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4690(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_1800e2bb0(param_1);
  return;
}

