/*
 * FUN_1800492dc at 1800492dc
 * undefined __fastcall FUN_1800492dc(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800492dc-180049317
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800492dc(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049311. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1a8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

