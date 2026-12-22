/*
 * FUN_18004840c at 18004840c
 * undefined __fastcall FUN_18004840c(longlong param_1)
 * Address ranges: 18004840c-180048437
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004840c(longlong param_1)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048431. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

