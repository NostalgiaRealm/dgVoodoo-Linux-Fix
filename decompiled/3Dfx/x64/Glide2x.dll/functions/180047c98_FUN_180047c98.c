/*
 * FUN_180047c98 at 180047c98
 * undefined __fastcall FUN_180047c98(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180047c98-180047cd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047c98(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180047ccd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1b0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

