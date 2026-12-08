/*
 * FUN_180049c50 at 180049c50
 * undefined __fastcall FUN_180049c50(longlong param_1, undefined8 param_2)
 * Address ranges: 180049c50-180049c8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049c50(longlong param_1,undefined8 param_2)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

