/*
 * FUN_18004887c at 18004887c
 * undefined __fastcall FUN_18004887c(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004887c-1800488bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004887c(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800488b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

