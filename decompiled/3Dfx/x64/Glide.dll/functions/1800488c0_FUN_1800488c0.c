/*
 * FUN_1800488c0 at 1800488c0
 * undefined __fastcall FUN_1800488c0(longlong param_1)
 * Address ranges: 1800488c0-1800488eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800488c0(longlong param_1)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800488e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

