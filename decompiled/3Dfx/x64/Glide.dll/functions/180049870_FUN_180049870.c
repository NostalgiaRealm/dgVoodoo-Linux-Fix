/*
 * FUN_180049870 at 180049870
 * undefined __fastcall FUN_180049870(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 180049870-1800498bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049870(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800498b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

