/*
 * FUN_180048848 at 180048848
 * undefined __fastcall FUN_180048848(longlong param_1, undefined8 param_2)
 * Address ranges: 180048848-18004887a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048848(longlong param_1,undefined8 param_2)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

