/*
 * FUN_18004823c at 18004823c
 * undefined __fastcall FUN_18004823c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004823c-18004827d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004823c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048277. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

