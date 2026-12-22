/*
 * FUN_1800e2b48 at 1800e2b48
 * undefined __fastcall FUN_1800e2b48(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1800e2b48-1800e2b93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2b48(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e2b8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

