/*
 * FUN_180048430 at 180048430
 * undefined __fastcall FUN_180048430(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 180048430-180048473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048430(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004846d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1b8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

