/*
 * FUN_180049b7c at 180049b7c
 * undefined __fastcall FUN_180049b7c(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 180049b7c-180049bbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049b7c(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049bb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x248))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

