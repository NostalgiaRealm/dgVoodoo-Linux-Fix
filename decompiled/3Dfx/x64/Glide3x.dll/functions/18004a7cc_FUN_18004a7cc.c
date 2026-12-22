/*
 * FUN_18004a7cc at 18004a7cc
 * undefined __fastcall FUN_18004a7cc(longlong param_1)
 * Address ranges: 18004a7cc-18004a7f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a7cc(longlong param_1)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a7f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

