/*
 * FUN_1800e51e4 at 1800e51e4
 * undefined __fastcall FUN_1800e51e4(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 1800e51e4-1800e5224
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e51e4(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e521e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

