/*
 * FUN_18004956c at 18004956c
 * undefined __fastcall FUN_18004956c(longlong param_1, undefined8 param_2)
 * Address ranges: 18004956c-18004959e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004956c(longlong param_1,undefined8 param_2)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

