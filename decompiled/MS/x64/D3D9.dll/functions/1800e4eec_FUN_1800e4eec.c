/*
 * FUN_1800e4eec at 1800e4eec
 * undefined __fastcall FUN_1800e4eec(longlong param_1, undefined4 param_2)
 * Address ranges: 1800e4eec-1800e4f24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4eec(longlong param_1,undefined4 param_2)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e4f1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x208))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

