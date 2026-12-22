/*
 * FUN_180046fb8 at 180046fb8
 * undefined __fastcall FUN_180046fb8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 180046fb8-180046ff1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180046fb8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180046feb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x120))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

