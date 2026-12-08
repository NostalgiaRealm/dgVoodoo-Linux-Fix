/*
 * FUN_1800492a0 at 1800492a0
 * undefined __fastcall FUN_1800492a0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800492a0-1800492db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800492a0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800492d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1a0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

