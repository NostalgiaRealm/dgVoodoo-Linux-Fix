/*
 * FUN_180049cd0 at 180049cd0
 * undefined __fastcall FUN_180049cd0(longlong param_1, undefined8 param_2)
 * Address ranges: 180049cd0-180049d02
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049cd0(longlong param_1,undefined8 param_2)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x270))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

