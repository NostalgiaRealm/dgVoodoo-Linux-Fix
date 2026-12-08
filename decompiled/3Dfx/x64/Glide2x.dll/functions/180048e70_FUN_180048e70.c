/*
 * FUN_180048e70 at 180048e70
 * undefined __fastcall FUN_180048e70(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180048e70-180048eab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048e70(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048ea5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1b0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

