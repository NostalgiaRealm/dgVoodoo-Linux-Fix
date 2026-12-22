/*
 * FUN_1800484fc at 1800484fc
 * undefined __fastcall FUN_1800484fc(longlong param_1)
 * Address ranges: 1800484fc-180048527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800484fc(longlong param_1)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

