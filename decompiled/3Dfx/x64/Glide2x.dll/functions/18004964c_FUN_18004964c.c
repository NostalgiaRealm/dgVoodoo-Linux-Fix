/*
 * FUN_18004964c at 18004964c
 * undefined __fastcall FUN_18004964c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004964c-18004968f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004964c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

