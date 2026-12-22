/*
 * FUN_1800483c8 at 1800483c8
 * undefined __fastcall FUN_1800483c8(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 1800483c8-180048409
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800483c8(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048403. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

