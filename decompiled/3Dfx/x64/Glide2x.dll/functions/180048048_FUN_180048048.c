/*
 * FUN_180048048 at 180048048
 * undefined __fastcall FUN_180048048(longlong param_1)
 * Address ranges: 180048048-180048073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048048(longlong param_1)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004806d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

