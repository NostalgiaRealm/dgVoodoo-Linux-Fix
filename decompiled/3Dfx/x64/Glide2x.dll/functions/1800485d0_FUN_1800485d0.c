/*
 * FUN_1800485d0 at 1800485d0
 * undefined __fastcall FUN_1800485d0(longlong param_1, undefined8 param_2)
 * Address ranges: 1800485d0-18004860a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800485d0(longlong param_1,undefined8 param_2)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

