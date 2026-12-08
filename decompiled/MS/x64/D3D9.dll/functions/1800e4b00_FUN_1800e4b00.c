/*
 * FUN_1800e4b00 at 1800e4b00
 * undefined __fastcall FUN_1800e4b00(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800e4b00-1800e4b51
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4b00(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800e2ac0(param_1);
  FUN_1800e2c00(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_1800e2bb0(param_1);
  return;
}

