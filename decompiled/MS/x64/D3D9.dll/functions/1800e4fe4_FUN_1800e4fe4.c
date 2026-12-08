/*
 * FUN_1800e4fe4 at 1800e4fe4
 * undefined __fastcall FUN_1800e4fe4(longlong param_1)
 * Address ranges: 1800e4fe4-1800e500f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4fe4(longlong param_1)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e5009. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x228))();
  return;
}

