/*
 * FUN_180049a14 at 180049a14
 * undefined __fastcall FUN_180049a14(longlong param_1, undefined8 param_2)
 * Address ranges: 180049a14-180049a46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049a14(longlong param_1,undefined8 param_2)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

