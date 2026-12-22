/*
 * FUN_1800e194c at 1800e194c
 * undefined __fastcall FUN_1800e194c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800e194c-1800e1985
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e194c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800e09e0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e197f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x118))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

