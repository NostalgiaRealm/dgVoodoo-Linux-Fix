/*
 * FUN_1800e3b30 at 1800e3b30
 * undefined __fastcall FUN_1800e3b30(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 1800e3b30-1800e3b69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e3b30(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e3b63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

