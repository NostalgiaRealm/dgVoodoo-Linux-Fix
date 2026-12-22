/*
 * FUN_180048474 at 180048474
 * undefined __fastcall FUN_180048474(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 180048474-1800484b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048474(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800484af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

