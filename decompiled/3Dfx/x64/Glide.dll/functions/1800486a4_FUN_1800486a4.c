/*
 * FUN_1800486a4 at 1800486a4
 * undefined __fastcall FUN_1800486a4(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1800486a4-1800486ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800486a4(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800486e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

