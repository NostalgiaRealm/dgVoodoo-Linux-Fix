/*
 * FUN_180049c8c at 180049c8c
 * undefined __fastcall FUN_180049c8c(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 180049c8c-180049ccc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049c8c(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049cc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

