/*
 * FUN_18004814c at 18004814c
 * undefined __fastcall FUN_18004814c(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004814c-180048187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004814c(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1b0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

