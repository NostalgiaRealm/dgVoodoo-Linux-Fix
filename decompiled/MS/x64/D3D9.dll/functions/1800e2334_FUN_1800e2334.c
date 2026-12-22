/*
 * FUN_1800e2334 at 1800e2334
 * undefined __fastcall FUN_1800e2334(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 1800e2334-1800e23b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e2334(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_1800e08a4(param_1);
  FUN_1800e09e0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x178))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_1800e0990(param_1);
  return;
}

