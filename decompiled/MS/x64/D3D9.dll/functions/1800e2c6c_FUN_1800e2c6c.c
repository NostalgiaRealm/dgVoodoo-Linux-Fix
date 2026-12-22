/*
 * FUN_1800e2c6c at 1800e2c6c
 * undefined __fastcall FUN_1800e2c6c(longlong param_1, undefined4 param_2)
 * Address ranges: 1800e2c6c-1800e2ca4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2c6c(longlong param_1,undefined4 param_2)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e2c9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

