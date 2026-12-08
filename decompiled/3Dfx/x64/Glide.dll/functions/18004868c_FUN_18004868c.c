/*
 * FUN_18004868c at 18004868c
 * undefined __fastcall FUN_18004868c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004868c-1800486c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004868c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800486bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x118))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

