/*
 * FUN_1800e29a0 at 1800e29a0
 * undefined __fastcall FUN_1800e29a0(longlong param_1)
 * Address ranges: 1800e29a0-1800e29cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e29a0(longlong param_1)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e29c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

