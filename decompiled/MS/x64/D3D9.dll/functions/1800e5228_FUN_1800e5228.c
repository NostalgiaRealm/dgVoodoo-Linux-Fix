/*
 * FUN_1800e5228 at 1800e5228
 * undefined __fastcall FUN_1800e5228(longlong param_1, undefined8 param_2)
 * Address ranges: 1800e5228-1800e525a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e5228(longlong param_1,undefined8 param_2)

{
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e5254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x270))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

