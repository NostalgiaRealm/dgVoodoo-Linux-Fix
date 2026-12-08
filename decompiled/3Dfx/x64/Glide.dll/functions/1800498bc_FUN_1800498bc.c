/*
 * FUN_1800498bc at 1800498bc
 * undefined __fastcall FUN_1800498bc(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800498bc-1800498fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800498bc(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800498f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

