/*
 * FUN_1800495a0 at 1800495a0
 * undefined __fastcall FUN_1800495a0(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 1800495a0-1800495e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800495a0(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800495db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

