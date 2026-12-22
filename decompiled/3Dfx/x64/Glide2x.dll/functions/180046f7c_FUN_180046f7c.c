/*
 * FUN_180046f7c at 180046f7c
 * undefined __fastcall FUN_180046f7c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180046f7c-180046fb5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046f7c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180046faf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

