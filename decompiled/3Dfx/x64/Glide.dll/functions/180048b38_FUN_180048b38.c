/*
 * FUN_180048b38 at 180048b38
 * undefined __fastcall FUN_180048b38(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180048b38-180048b79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048b38(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048b73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x278))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

