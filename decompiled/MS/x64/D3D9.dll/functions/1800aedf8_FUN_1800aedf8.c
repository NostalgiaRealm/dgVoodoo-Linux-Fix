/*
 * FUN_1800aedf8 at 1800aedf8
 * undefined __fastcall FUN_1800aedf8(longlong param_1)
 * Address ranges: 1800aedf8-1800aee23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aedf8(longlong param_1)

{
  FUN_1800179cc(param_1 + -0x98,param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0001800aee1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + -0x40) + 0xa0))();
  return;
}

