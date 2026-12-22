/*
 * FUN_180048a84 at 180048a84
 * undefined __fastcall FUN_180048a84(longlong param_1, undefined8 param_2)
 * Address ranges: 180048a84-180048abe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048a84(longlong param_1,undefined8 param_2)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

