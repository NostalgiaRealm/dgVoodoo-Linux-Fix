/*
 * FUN_1800e4b98 at 1800e4b98
 * undefined __fastcall FUN_1800e4b98(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 1800e4b98-1800e4bd9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4b98(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e4bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

