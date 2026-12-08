/*
 * FUN_180048e70 at 180048e70
 * undefined __fastcall FUN_180048e70(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180048e70-180048ed1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048e70(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x98))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180047828(param_1);
  return;
}

