/*
 * FUN_180048b04 at 180048b04
 * undefined __fastcall FUN_180048b04(longlong param_1, undefined8 param_2)
 * Address ranges: 180048b04-180048b36
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048b04(longlong param_1,undefined8 param_2)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x270))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

