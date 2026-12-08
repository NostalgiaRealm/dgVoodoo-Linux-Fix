/*
 * FUN_180049994 at 180049994
 * undefined __fastcall FUN_180049994(longlong param_1, undefined4 param_2)
 * Address ranges: 180049994-1800499cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049994(longlong param_1,undefined4 param_2)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800499c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

