/*
 * FUN_1800e2d64 at 1800e2d64
 * undefined __fastcall FUN_1800e2d64(longlong param_1)
 * Address ranges: 1800e2d64-1800e2d8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2d64(longlong param_1)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e2d89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

