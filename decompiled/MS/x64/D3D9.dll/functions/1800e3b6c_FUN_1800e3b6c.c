/*
 * FUN_1800e3b6c at 1800e3b6c
 * undefined __fastcall FUN_1800e3b6c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800e3b6c-1800e3ba5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e3b6c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e3b9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

