/*
 * FUN_18004860c at 18004860c
 * undefined __fastcall FUN_18004860c(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 18004860c-18004864c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004860c(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_180046200(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048646. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

