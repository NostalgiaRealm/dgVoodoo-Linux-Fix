/*
 * FUN_1800e3be4 at 1800e3be4
 * undefined __fastcall FUN_1800e3be4(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800e3be4-1800e3c1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e3be4(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e3c17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x118))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

