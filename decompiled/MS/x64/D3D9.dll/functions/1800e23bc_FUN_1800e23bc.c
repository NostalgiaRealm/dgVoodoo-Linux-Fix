/*
 * FUN_1800e23bc at 1800e23bc
 * undefined __fastcall FUN_1800e23bc(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 1800e23bc-1800e240d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e23bc(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800e0990(param_1);
  return;
}

