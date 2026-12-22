/*
 * FUN_1800e2dcc at 1800e2dcc
 * undefined __fastcall FUN_1800e2dcc(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 1800e2dcc-1800e2e0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2dcc(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e2e09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

