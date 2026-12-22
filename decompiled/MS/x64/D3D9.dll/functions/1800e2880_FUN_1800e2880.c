/*
 * FUN_1800e2880 at 1800e2880
 * undefined __fastcall FUN_1800e2880(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 1800e2880-1800e28d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2880(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_1800e0990(param_1);
  return;
}

