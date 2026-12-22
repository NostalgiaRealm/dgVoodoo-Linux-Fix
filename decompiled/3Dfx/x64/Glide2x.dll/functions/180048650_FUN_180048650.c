/*
 * FUN_180048650 at 180048650
 * undefined __fastcall FUN_180048650(longlong param_1, undefined8 param_2)
 * Address ranges: 180048650-180048682
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048650(longlong param_1,undefined8 param_2)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004867c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x270))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

