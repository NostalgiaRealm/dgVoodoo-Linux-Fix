/*
 * FUN_180048074 at 180048074
 * undefined __fastcall FUN_180048074(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6, undefined8 param_7)
 * Address ranges: 180048074-1800480ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048074(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_1800460c4(param_1);
  FUN_180046200(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1d8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined1 *)(param_1 + 0x674) = 1;
  FUN_1800461b0(param_1);
  return;
}

