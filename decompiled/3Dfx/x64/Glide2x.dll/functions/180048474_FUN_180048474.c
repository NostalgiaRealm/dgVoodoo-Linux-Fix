/*
 * FUN_180048474 at 180048474
 * undefined __fastcall FUN_180048474(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180048474-1800484b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048474(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800484b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

