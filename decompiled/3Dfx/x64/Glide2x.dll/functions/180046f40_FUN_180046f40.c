/*
 * FUN_180046f40 at 180046f40
 * undefined __fastcall FUN_180046f40(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180046f40-180046f79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046f40(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180046f73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

