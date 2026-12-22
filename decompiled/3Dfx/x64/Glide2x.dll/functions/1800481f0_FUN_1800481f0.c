/*
 * FUN_1800481f0 at 1800481f0
 * undefined __fastcall FUN_1800481f0(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1800481f0-18004823b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800481f0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048235. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

