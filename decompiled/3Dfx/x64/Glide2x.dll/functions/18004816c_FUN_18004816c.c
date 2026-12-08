/*
 * FUN_18004816c at 18004816c
 * undefined __fastcall FUN_18004816c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004816c-1800481a5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004816c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004819f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

