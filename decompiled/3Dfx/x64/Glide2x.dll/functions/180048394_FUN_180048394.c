/*
 * FUN_180048394 at 180048394
 * undefined __fastcall FUN_180048394(longlong param_1, undefined8 param_2)
 * Address ranges: 180048394-1800483c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048394(longlong param_1,undefined8 param_2)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800483c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

