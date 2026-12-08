/*
 * FUN_1800497a8 at 1800497a8
 * undefined __fastcall FUN_1800497a8(longlong param_1, undefined8 param_2)
 * Address ranges: 1800497a8-1800497e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800497a8(longlong param_1,undefined8 param_2)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800497dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

