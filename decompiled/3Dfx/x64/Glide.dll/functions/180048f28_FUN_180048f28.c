/*
 * FUN_180048f28 at 180048f28
 * undefined __fastcall FUN_180048f28(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, undefined8 param_6)
 * Address ranges: 180048f28-180048f8a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048f28(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047828(param_1);
  return;
}

