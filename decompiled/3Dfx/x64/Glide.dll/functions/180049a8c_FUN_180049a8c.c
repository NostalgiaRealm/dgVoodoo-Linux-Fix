/*
 * FUN_180049a8c at 180049a8c
 * undefined __fastcall FUN_180049a8c(longlong param_1)
 * Address ranges: 180049a8c-180049ab7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049a8c(longlong param_1)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049ab1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

