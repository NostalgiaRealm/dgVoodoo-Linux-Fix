/*
 * FUN_1800497e4 at 1800497e4
 * undefined __fastcall FUN_1800497e4(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 1800497e4-180049824
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800497e4(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004981e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

