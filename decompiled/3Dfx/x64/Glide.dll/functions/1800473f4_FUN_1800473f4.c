/*
 * FUN_1800473f4 at 1800473f4
 * undefined __fastcall FUN_1800473f4(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800473f4-18004742d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800473f4(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180047427. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

