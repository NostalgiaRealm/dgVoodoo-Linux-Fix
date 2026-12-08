/*
 * FUN_1800493c8 at 1800493c8
 * undefined __fastcall FUN_1800493c8(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1800493c8-180049413
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800493c8(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_180047290(param_1);
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004940d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

