/*
 * FUN_1800e51a8 at 1800e51a8
 * undefined __fastcall FUN_1800e51a8(longlong param_1, undefined8 param_2)
 * Address ranges: 1800e51a8-1800e51e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e51a8(longlong param_1,undefined8 param_2)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800e51dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

