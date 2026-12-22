/*
 * FUN_1800480d4 at 1800480d4
 * undefined __fastcall FUN_1800480d4(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800480d4-18004810f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800480d4(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048109. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1a0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

