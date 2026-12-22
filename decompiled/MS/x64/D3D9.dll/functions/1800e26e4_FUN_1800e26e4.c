/*
 * FUN_1800e26e4 at 1800e26e4
 * undefined __fastcall FUN_1800e26e4(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined4 param_7)
 * Address ranges: 1800e26e4-1800e2754
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e26e4(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x90))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800e0990(param_1);
  return;
}

