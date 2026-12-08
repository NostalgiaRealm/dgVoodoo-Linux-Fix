/*
 * FUN_180049220 at 180049220
 * undefined __fastcall FUN_180049220(longlong param_1)
 * Address ranges: 180049220-18004924b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049220(longlong param_1)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049245. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d0))();
  return;
}

