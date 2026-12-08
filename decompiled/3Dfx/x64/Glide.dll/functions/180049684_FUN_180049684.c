/*
 * FUN_180049684 at 180049684
 * undefined __fastcall FUN_180049684(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 180049684-1800496c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049684(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800496bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

