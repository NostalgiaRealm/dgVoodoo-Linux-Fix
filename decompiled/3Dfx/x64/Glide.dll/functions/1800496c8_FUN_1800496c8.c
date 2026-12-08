/*
 * FUN_1800496c8 at 1800496c8
 * undefined __fastcall FUN_1800496c8(longlong param_1)
 * Address ranges: 1800496c8-1800496f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800496c8(longlong param_1)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800496ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

