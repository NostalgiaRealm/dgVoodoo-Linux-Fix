/*
 * FUN_1800e22d8 at 1800e22d8
 * undefined __fastcall FUN_1800e22d8(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 1800e22d8-1800e2330
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e22d8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_1800e0990(param_1);
  return;
}

