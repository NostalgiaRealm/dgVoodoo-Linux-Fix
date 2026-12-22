/*
 * FUN_180048314 at 180048314
 * undefined __fastcall FUN_180048314(longlong param_1, undefined4 param_2)
 * Address ranges: 180048314-18004834c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048314(longlong param_1,undefined4 param_2)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

